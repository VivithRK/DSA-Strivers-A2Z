from collections import deque


def nearest_zero(g):
    dist = [[0 if v == 0 else -1 for v in row] for row in g]
    q = deque((r, c) for r, row in enumerate(g) for c, v in enumerate(row) if v == 0)
    while q:
        r, c = q.popleft()
        for x, y in ((r + 1, c), (r - 1, c), (r, c + 1), (r, c - 1)):
            if 0 <= x < len(g) and 0 <= y < len(g[0]) and dist[x][y] < 0:
                dist[x][y] = dist[r][c] + 1
                q.append((x, y))
    return dist


if __name__ == "__main__":
    assert nearest_zero([[0, 0, 0], [0, 1, 0], [1, 1, 1]]) == [[0, 0, 0], [0, 1, 0], [1, 2, 1]]
    print("ok")
