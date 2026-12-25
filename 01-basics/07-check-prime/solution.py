def is_prime(n):
    i = 2
    while i * i <= n:
        if n % i == 0:
            return False
        i += 1
    return n > 1


if __name__ == "__main__":
    assert is_prime(2) and is_prime(97) and not is_prime(1) and not is_prime(49)
    print("ok")
