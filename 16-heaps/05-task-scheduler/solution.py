from collections import Counter


def least_interval(tasks, n):
    cnt = Counter(tasks).values()
    f = max(cnt)
    ties = sum(c == f for c in cnt)
    return max(len(tasks), (f - 1) * (n + 1) + ties)


if __name__ == "__main__":
    assert least_interval("AAABBB", 2) == 8 and least_interval("ABC", 5) == 3
    print("ok")
