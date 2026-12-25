def majority2(a):
    votes = {}
    for v in a:
        if v in votes or len(votes) < 2:
            votes[v] = votes.get(v, 0) + 1
        else:
            votes = {k: c - 1 for k, c in votes.items() if c > 1}
    return [k for k in votes if a.count(k) > len(a) // 3]


if __name__ == "__main__":
    assert majority2([3, 2, 3]) == [3] and sorted(majority2([1, 2, 1, 2])) == [1, 2]
    assert majority2([1, 2, 3]) == []
    print("ok")
