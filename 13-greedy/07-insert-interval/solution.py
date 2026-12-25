def insert_interval(v, x):
    s, e = x
    left = [i for i in v if i[1] < s]
    right = [i for i in v if i[0] > e]
    for a, b in v[len(left):len(v) - len(right)]:
        s, e = min(s, a), max(e, b)
    return left + [[s, e]] + right


if __name__ == "__main__":
    assert insert_interval([[1, 2], [3, 5], [8, 10]], [4, 8]) == [[1, 2], [3, 10]]
    print("ok")
