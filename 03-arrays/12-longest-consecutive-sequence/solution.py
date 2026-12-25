def longest_consecutive(a):
    s, best = set(a), 0
    for x in s:
        if x - 1 in s:
            continue
        end = x
        while end + 1 in s:
            end += 1
        best = max(best, end - x + 1)
    return best


if __name__ == "__main__":
    assert longest_consecutive([100, 4, 200, 1, 3, 2, 2]) == 4
    assert longest_consecutive([]) == 0
    print("ok")
