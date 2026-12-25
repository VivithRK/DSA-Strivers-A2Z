def valid_palindrome(s):
    t = [c.lower() for c in s if c.isalnum()]
    return t == t[::-1]


if __name__ == "__main__":
    assert valid_palindrome("No lemon, no melon!") and not valid_palindrome("ab") and valid_palindrome(" ")
    print("ok")
