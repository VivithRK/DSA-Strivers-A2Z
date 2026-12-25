def reverse_int(x):
    r = int(str(abs(x))[::-1]) * (-1 if x < 0 else 1)
    return r if -2**31 <= r < 2**31 else 0


if __name__ == "__main__":
    assert reverse_int(-120) == -21 and reverse_int(1534236469) == 0
    print("ok")
