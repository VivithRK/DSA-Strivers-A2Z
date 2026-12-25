def remove_outer(s):
    out, depth = [], 0
    for c in s:
        if c == ")":
            depth -= 1
        if depth:
            out.append(c)
        if c == "(":
            depth += 1
    return "".join(out)


if __name__ == "__main__":
    assert remove_outer("(()())(())") == "()()()" and remove_outer("()()") == ""
    print("ok")
