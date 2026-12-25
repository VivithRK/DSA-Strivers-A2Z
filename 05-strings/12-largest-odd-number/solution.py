def largest_odd(s):
    return s.rstrip("02468")


if __name__ == "__main__":
    assert largest_odd("35420") == "35" and largest_odd("4206") == ""
    print("ok")
