from itertools import accumulate


def prime_counts(limit):
    flag = [0, 0] + [1] * (limit - 1)
    for p in range(2, int(limit**0.5) + 1):
        if flag[p]:
            for m in range(p * p, limit + 1, p):
                flag[m] = 0
    return list(accumulate(flag))


if __name__ == "__main__":
    c = prime_counts(50)
    assert c[20] - c[9] == 4 and c[50] == 15
    print("ok")
