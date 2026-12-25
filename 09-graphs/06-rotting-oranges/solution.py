def oranges_rotting(g):
    cells = {(r, c): v for r, row in enumerate(g) for c, v in enumerate(row)}
    fresh = {p for p, v in cells.items() if v == 1}
    cur, time = [p for p, v in cells.items() if v == 2], 0
    while fresh and cur:
        near = {p for r, c in cur for p in ((r + 1, c), (r - 1, c), (r, c + 1), (r, c - 1))}
        cur = near & fresh
        fresh -= cur
        time += 1
    return -1 if fresh else time


if __name__ == "__main__":
    assert oranges_rotting([[2, 1, 1], [1, 1, 0], [0, 1, 1]]) == 4
    assert oranges_rotting([[2, 0, 1]]) == -1 and oranges_rotting([[0]]) == 0
    print("ok")
