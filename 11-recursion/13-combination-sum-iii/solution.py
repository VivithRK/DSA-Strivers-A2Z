from itertools import combinations


def combination_sum3(k, n):
    return [list(c) for c in combinations(range(1, 10), k) if sum(c) == n]


if __name__ == "__main__":
    assert combination_sum3(3, 9) == [[1, 2, 6], [1, 3, 5], [2, 3, 4]]
    print("ok")
