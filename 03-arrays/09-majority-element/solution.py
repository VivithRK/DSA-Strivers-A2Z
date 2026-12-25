def majority(a):
    cand, votes = None, 0
    for x in a:
        if votes == 0:
            cand = x
        votes += 1 if x == cand else -1
    return cand


if __name__ == "__main__":
    assert majority([2, 2, 1, 1, 1, 2, 2]) == 2
    print("ok")
