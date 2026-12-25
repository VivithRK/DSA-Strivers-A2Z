def erase_overlap(v):
    kept, end = 0, float("-inf")
    for s, e in sorted(v, key=lambda x: x[1]):
        if s >= end:
            kept, end = kept + 1, e
    return len(v) - kept


if __name__ == "__main__":
    assert erase_overlap([[1, 2], [2, 3], [3, 4], [1, 3]]) == 1
    print("ok")
