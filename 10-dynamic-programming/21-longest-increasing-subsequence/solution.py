from bisect import bisect_left


def length_of_lis(a):
    tails = []
    for x in a:
        i = bisect_left(tails, x)
        tails[i:i + 1] = [x]
    return len(tails)


if __name__ == "__main__":
    assert length_of_lis([10, 9, 2, 5, 3, 7, 101, 18]) == 4 and length_of_lis([7, 7]) == 1
    print("ok")
