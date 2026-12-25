def lemonade_change(bills):
    five = ten = 0
    for b in bills:
        if b == 5:
            five += 1
        elif b == 10:
            five, ten = five - 1, ten + 1
        elif ten:
            five, ten = five - 1, ten - 1
        else:
            five -= 3
        if five < 0:
            return False
    return True


if __name__ == "__main__":
    assert lemonade_change([5, 5, 5, 10, 20])
    assert not lemonade_change([5, 5, 10, 10, 20])
    print("ok")
