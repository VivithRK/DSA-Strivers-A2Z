def check_valid(s):
    lo = hi = 0
    for c in s:
        lo = max(0, lo + (1 if c == "(" else -1))
        hi += -1 if c == ")" else 1
        if hi < 0:
            return False
    return lo == 0


if __name__ == "__main__":
    assert check_valid("(*))") and not check_valid(")(") and not check_valid("(()")
    print("ok")
