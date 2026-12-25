def min_reversals(s):
    if len(s) % 2:
        return -1
    opened = closed = 0
    for c in s:
        if c == "{":
            opened += 1
        elif opened:
            opened -= 1
        else:
            closed += 1
    return (opened + 1) // 2 + (closed + 1) // 2


if __name__ == "__main__":
    assert [min_reversals(s) for s in ("}{{}}{{{", "{{}", "{}")] == [3, -1, 0]
    print("ok")
