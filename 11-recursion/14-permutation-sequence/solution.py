from math import factorial


def kth_permutation(n, k):
    digits, out = [str(i) for i in range(1, n + 1)], []
    k -= 1
    while digits:
        i, k = divmod(k, factorial(len(digits) - 1))
        out.append(digits.pop(i))
    return "".join(out)


if __name__ == "__main__":
    assert [kth_permutation(3, 3), kth_permutation(4, 9), kth_permutation(1, 1)] == ["213", "2314", "1"]
    print("ok")
