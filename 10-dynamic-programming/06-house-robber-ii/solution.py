def rob_circle(a):
    def line(b):
        prev2 = prev = 0
        for x in b:
            prev2, prev = prev, max(prev, prev2 + x)
        return prev

    return a[0] if len(a) == 1 else max(line(a[:-1]), line(a[1:]))


if __name__ == "__main__":
    assert [rob_circle(a) for a in ([2, 3, 2], [1, 2, 3, 1], [5])] == [3, 4, 5]
    print("ok")
