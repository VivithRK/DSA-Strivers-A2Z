def is_palindrome(x):
    if x < 0 or (x % 10 == 0 and x):
        return False
    half = 0
    while x > half:
        x, half = x // 10, half * 10 + x % 10
    return x in (half, half // 10)


if __name__ == "__main__":
    assert all(map(is_palindrome, (121, 1221, 0))) and not any(map(is_palindrome, (10, -1)))
    print("ok")
