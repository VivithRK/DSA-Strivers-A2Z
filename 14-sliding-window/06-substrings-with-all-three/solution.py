def count_all_three(s):
    last, total = {"a": -1, "b": -1, "c": -1}, 0
    for i, c in enumerate(s):
        last[c] = i
        total += min(last.values()) + 1
    return total


if __name__ == "__main__":
    assert count_all_three("abcabc") == 10 and count_all_three("aab") == 0
    print("ok")
