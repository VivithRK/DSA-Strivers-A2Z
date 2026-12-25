def assign_cookies(need, size):
    need, child = sorted(need), 0
    for s in sorted(size):
        if child < len(need) and s >= need[child]:
            child += 1
    return child


if __name__ == "__main__":
    assert assign_cookies([1, 2, 3], [1, 1]) == 1
    assert assign_cookies([1, 2], [1, 2, 3]) == 2
    print("ok")
