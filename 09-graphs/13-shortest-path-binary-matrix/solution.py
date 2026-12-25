from collections import deque


def shortest_path(g):
    n = len(g)
    if g[0][0]:
        return -1
    q, seen = deque([(0, 0, 1)]), {(0, 0)}
    while q:
        r, c, d = q.popleft()
        if r == c == n - 1:
            return d
        for x in range(max(0, r - 1), min(n, r + 2)):
            for y in range(max(0, c - 1), min(n, c + 2)):
                if not g[x][y] and (x, y) not in seen:
                    seen.add((x, y))
                    q.append((x, y, d + 1))
    return -1


if __name__ == "__main__":
    assert shortest_path([[0, 0, 0], [1, 1, 0], [1, 1, 0]]) == 4 and shortest_path([[1]]) == -1
    print("ok")
