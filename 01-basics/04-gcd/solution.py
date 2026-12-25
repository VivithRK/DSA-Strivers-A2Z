def gcd_of(a, b):
    while b:
        a, b = b, a % b
    return a


def lcm_of(a, b):
    return a // gcd_of(a, b) * b


if __name__ == "__main__":
    assert gcd_of(20, 28) == 4 and gcd_of(5, 0) == 5 and lcm_of(4, 6) == 12
    print("ok")
