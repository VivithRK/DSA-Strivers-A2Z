import re


def my_atoi(s):
    m = re.match(r" *([+-]?[0-9]+)", s)
    return max(-2**31, min(2**31 - 1, int(m[1]))) if m else 0


if __name__ == "__main__":
    assert [my_atoi(s) for s in ("   -042abc", "+-1", "9" * 20)] == [-42, 0, 2**31 - 1]
    print("ok")
