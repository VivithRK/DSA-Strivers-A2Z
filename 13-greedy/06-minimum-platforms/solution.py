def min_platforms(arr, dep):
    dep = sorted(dep)
    cur = best = j = 0
    for t in sorted(arr):
        while dep[j] < t:
            j, cur = j + 1, cur - 1
        cur += 1
        best = max(best, cur)
    return best


if __name__ == "__main__":
    assert min_platforms([900, 940, 950, 1100, 1500, 1800], [910, 1200, 1120, 1130, 1900, 2000]) == 3
    print("ok")
