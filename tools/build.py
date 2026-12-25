"""Generate problem folders from content/*.txt, and optionally verify them.

    python tools/build.py                      generate
    python tools/build.py --verify             generate, then run Python tests
    python tools/build.py --verify --cxx "g++" also compile and run C++ tests
"""
import argparse, concurrent.futures as cf, os, pathlib, re, shlex, subprocess, sys, tempfile

ROOT = pathlib.Path(__file__).resolve().parent.parent
CPP_HEAD = """#include <algorithm>
#include <array>
#include <cassert>
#include <climits>
#include <cmath>
#include <cstdlib>
#include <deque>
#include <functional>
#include <iostream>
#include <list>
#include <map>
#include <numeric>
#include <queue>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>
using namespace std;

"""

MARK = {"Easy": "🟢 Easy", "Medium": "🟡 Medium", "Hard": "🔴 Hard"}
SHEETS = {
    "arrays-and-hashing": ["03-arrays"],
    "binary-search": ["04-binary-search"],
    "strings": ["05-strings", "18-advanced-strings"],
    "linked-list-stack-queue": ["06-linked-list", "07-stack-and-queue"],
    "trees": ["08-binary-trees", "15-binary-search-trees"],
    "graphs": ["09-graphs"],
    "dynamic-programming": ["10-dynamic-programming"],
    "sorting-bits-greedy-window": ["02-sorting", "12-bit-manipulation", "13-greedy", "14-sliding-window"],
    "recursion-heaps-tries": ["11-recursion", "16-heaps", "17-tries"],
}

def fill(path, block):
    """Replace the generated section of a hand-written page, adding it if absent."""
    if not path.exists():
        return
    text = path.read_text(encoding="utf-8")
    if "<!-- progress -->" not in text:
        text = text.rstrip() + "\n\n<!-- progress -->\n<!-- /progress -->\n"
    block = f"<!-- progress -->\n{block}\n<!-- /progress -->"
    path.write_text(re.sub(r"<!-- progress -->.*<!-- /progress -->", lambda m: block, text, flags=re.S),
                    encoding="utf-8", newline="\n")

def by_level(problems, prefix):
    """Markdown lists of (topic, folder, title, level) entries, grouped by difficulty."""
    out = []
    for level, mark in MARK.items():
        hits = [f"- [{t}]({prefix}{topic}/{d}/README.md)" for topic, d, t, l in problems if l == level]
        if hits:
            out.append(f"### {mark} ({len(hits)})\n\n" + "\n".join(hits))
    return "\n\n".join(out)

def parse(path):
    for chunk in re.split(r"^=== ", path.read_text(encoding="utf-8"), flags=re.M)[1:]:
        head, body = chunk.split("\n", 1)
        slug, title, level, link = [x.strip() for x in head.split("|")]
        parts = re.split(r"^--- (\w+)\n", body, flags=re.M)
        sec = {k: v.strip("\n") for k, v in zip(parts[1::2], parts[2::2])}
        missing = {"problem", "approach", "complexity", "similar", "cpp", "cpptest", "py", "pytest"} - set(sec)
        if missing:
            sys.exit(f"{path.name}: {slug} is missing {sorted(missing)}")
        if level not in MARK:
            sys.exit(f"{path.name}: {slug} has unknown difficulty {level!r}")
        yield dict(slug=slug, title=title, level=level, link=link, **sec)

def indent(text):
    return "\n".join("    " + l if l else l for l in text.splitlines())

def generate():
    dirs, table, every = [], [], []
    for path in sorted((ROOT / "content").glob("*.txt")):
        rows = []
        for i, p in enumerate(parse(path), 1):
            d = ROOT / path.stem / f"{i:02d}-{p['slug']}"
            d.mkdir(parents=True, exist_ok=True)
            (d / "README.md").write_text(
                f"# {p['title']}\n\n**Difficulty:** {MARK[p['level']]} | [Practice]({p['link']}) | "
                f"[C++](solution.cpp) | [Python](solution.py)\n\n## Problem\n\n{p['problem']}\n\n"
                f"## How to solve it\n\n{p['approach']}\n\n## Complexity\n\n{p['complexity']}\n\n"
                f"## Similar problems\n\n{p['similar']}\n", encoding="utf-8", newline="\n")
            (d / "solution.cpp").write_text(
                CPP_HEAD + p["cpp"] + "\n\nint main() {\n" + indent(p["cpptest"]) +
                '\n    cout << "ok\\n";\n    return 0;\n}\n', encoding="utf-8", newline="\n")
            (d / "solution.py").write_text(
                p["py"] + '\n\n\nif __name__ == "__main__":\n' + indent(p["pytest"]) +
                '\n    print("ok")\n', encoding="utf-8", newline="\n")
            rows.append(f"| {i} | [{p['title']}]({d.name}/README.md) | {MARK[p['level']]} | "
                        f"[C++]({d.name}/solution.cpp) | [Python]({d.name}/solution.py) |")
            dirs.append(d)
            every.append((path.stem, d.name, p['title'], p['level']))
        name = path.stem.split("-", 1)[1].replace("-", " ").title()
        (ROOT / path.stem / "README.md").write_text(
            f"# {name}\n\n| # | Problem | Difficulty | C++ | Python |\n|---|---|---|---|---|\n"
            + "\n".join(rows) + "\n", encoding="utf-8", newline="\n")
        n = [sum(t == path.stem and l == lv for t, _, _, l in every) for lv in MARK]
        table.append(f"| [{name}]({path.stem}/README.md) | {n[0]} | {n[1]} | {n[2]} | {sum(n)} |")
    n = [sum(l == lv for *_, l in every) for lv in MARK]
    fill(ROOT / "README.md",
         f"**{len(dirs)} problems so far.** See them all [by difficulty](DIFFICULTY.md).\n\n"
         "| Topic | 🟢 Easy | 🟡 Medium | 🔴 Hard | Total |\n|---|---|---|---|---|\n" + "\n".join(table)
         + f"\n| **Total** | **{n[0]}** | **{n[1]}** | **{n[2]}** | **{len(dirs)}** |")
    (ROOT / "DIFFICULTY.md").write_text(
        "# Problems by Difficulty\n\n" + by_level(every, "") + "\n", encoding="utf-8", newline="\n")
    for sheet, topics in SHEETS.items():
        fill(ROOT / "cheatsheets" / f"{sheet}.md",
             "## Practice by difficulty\n\n" + by_level([e for e in every if e[0] in topics], "../"))
    return dirs

def run(cmd, label, expect=None):
    """Return a list with one error message, or an empty list on success."""
    try:
        r = subprocess.run(cmd, capture_output=True, text=True, timeout=300)
    except subprocess.TimeoutExpired:
        return [f"{label}: timeout"]
    if r.returncode or expect is not None and r.stdout.split() != expect:
        return [f"{label}: exit {r.returncode}\n{(r.stderr or r.stdout)[-1500:]}"]
    return []

def check_python(d):
    return run([sys.executable, str(d / "solution.py")], f"{d.name} [python]", ["ok"])

def check_cpp(topic, dirs, cxx, tmp):
    """Compile a topic's solution files together, each in its own namespace."""
    src, exe = pathlib.Path(tmp) / f"{topic}.cpp", pathlib.Path(tmp) / f"{topic}.exe"
    body = "".join(f'namespace p{i} {{\n#include "{(d / "solution.cpp").as_posix()}"\n}}\n'
                   for i, d in enumerate(dirs))
    calls = "".join(f'    cerr << "{d.name}\\n"; p{i}::main();\n' for i, d in enumerate(dirs))
    src.write_text(CPP_HEAD + body + "int main() {\n" + calls + "}\n", encoding="utf-8")
    return (run(cxx + ["-std=c++17", "-O0", str(src), "-o", str(exe)], f"{topic} [compile]")
            or run([str(exe)], f"{topic} [c++]", ["ok"] * len(dirs)))

if __name__ == "__main__":
    ap = argparse.ArgumentParser()
    ap.add_argument("--verify", action="store_true")
    ap.add_argument("--cxx", default="")
    ap.add_argument("--only", default="", help="verify one topic, e.g. 03-arrays")
    ap.add_argument("--jobs", type=int, default=max(2, (os.cpu_count() or 4) - 1))
    a = ap.parse_args()
    dirs = generate()
    print(f"generated {len(dirs)} problems")
    if a.only:
        dirs = [d for d in dirs if d.parent.name == a.only]
        if not dirs:
            sys.exit(f"no problems found for topic {a.only}")
    if a.verify:
        with tempfile.TemporaryDirectory(ignore_cleanup_errors=True) as tmp, cf.ThreadPoolExecutor(a.jobs) as ex:
            jobs = [ex.submit(check_python, d) for d in dirs]
            if a.cxx:
                for t in sorted({d.parent.name for d in dirs}):
                    group = [d for d in dirs if d.parent.name == t]
                    for i in range(0, len(group), 20):  # small units balance the work
                        jobs.append(ex.submit(check_cpp, f"{t}-{i}", group[i:i + 20], shlex.split(a.cxx), tmp))
            errs = [e for j in jobs for e in j.result()]
        print("\n".join(errs) or "all tests passed" + ("" if a.cxx else " (Python only)"))
        sys.exit(bool(errs))
