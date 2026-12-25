def min_jumps(a):
    jumps = end = far = 0
    for i in range(len(a) - 1):
        far = max(far, i + a[i])
        if i == end:
            jumps, end = jumps + 1, far
    return jumps


if __name__ == "__main__":
    assert min_jumps([2, 3, 1, 1, 4]) == 2
    assert min_jumps([0]) == 0
    print("ok")
