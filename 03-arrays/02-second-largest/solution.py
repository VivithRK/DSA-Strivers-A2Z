def second_largest(a):
    first = second = -1
    for x in a:
        if x > first:
            first, second = x, first
        elif second < x < first:
            second = x
    return second


if __name__ == "__main__":
    assert second_largest([12, 35, 1, 10, 34, 1]) == 34
    assert second_largest([10, 10]) == -1
    print("ok")
