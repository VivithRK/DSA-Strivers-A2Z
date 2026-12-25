def is_rotation(s, goal):
    return len(s) == len(goal) and goal in s + s


if __name__ == "__main__":
    assert is_rotation("abcde", "cdeab") and not is_rotation("abc", "acb") and not is_rotation("aa", "a")
    print("ok")
