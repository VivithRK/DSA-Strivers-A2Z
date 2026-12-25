def single_number2(a):
    ones = twos = 0
    for v in a:
        ones = (ones ^ v) & ~twos
        twos = (twos ^ v) & ~ones
    return ones


if __name__ == "__main__":
    assert single_number2([0, 1, 0, 1, 0, 1, -9]) == -9
    print("ok")
