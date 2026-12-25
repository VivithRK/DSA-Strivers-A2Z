def merge_intervals(v):
    out = []
    for s, e in sorted(v):
        if not out or s > out[-1][1]:
            out.append([s, e])
        else:
            out[-1][1] = max(out[-1][1], e)
    return out


if __name__ == "__main__":
    assert merge_intervals([[8, 10], [1, 6], [2, 3]]) == [[1, 6], [8, 10]]
    print("ok")
