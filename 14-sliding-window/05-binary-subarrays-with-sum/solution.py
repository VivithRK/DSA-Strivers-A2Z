def binary_subarrays(a, goal):
    def at_most(g):
        if g < 0:
            return 0
        l = s = total = 0
        for r, x in enumerate(a):
            s += x
            while s > g:
                s -= a[l]
                l += 1
            total += r - l + 1
        return total

    return at_most(goal) - at_most(goal - 1)


if __name__ == "__main__":
    assert binary_subarrays([1, 0, 1, 0, 1], 2) == 4
    assert binary_subarrays([0, 0, 0], 0) == 6
    print("ok")
