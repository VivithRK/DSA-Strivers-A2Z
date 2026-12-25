def largest(a):
    best = a[0]
    for x in a:
        if x > best:
            best = x
    return best


if __name__ == "__main__":
    assert largest([3, 9, 2]) == 9
    assert largest([-5, -2, -8]) == -2
    print("ok")
