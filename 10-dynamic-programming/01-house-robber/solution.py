def rob(a):
    prev2 = prev = 0
    for x in a:
        prev2, prev = prev, max(prev, prev2 + x)
    return prev


if __name__ == "__main__":
    assert rob([2, 7, 9, 3, 1]) == 12
    assert rob([]) == 0
    print("ok")
