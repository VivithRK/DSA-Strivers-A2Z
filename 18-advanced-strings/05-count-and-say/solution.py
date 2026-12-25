from itertools import groupby


def count_and_say(n):
    s = "1"
    for _ in range(n - 1):
        s = "".join(f"{len(list(g))}{d}" for d, g in groupby(s))
    return s


if __name__ == "__main__":
    assert count_and_say(1) == "1" and count_and_say(5) == "111221"
    print("ok")
