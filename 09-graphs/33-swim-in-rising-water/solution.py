import heapq


def swim(g):
    n, level = len(g), 0
    pq, seen = [(g[0][0], 0, 0)], {(0, 0)}
    while True:
        h, r, c = heapq.heappop(pq)
        level = max(level, h)
        if r == c == n - 1:
            return level
        for x, y in ((r + 1, c), (r - 1, c), (r, c + 1), (r, c - 1)):
            if 0 <= x < n and 0 <= y < n and (x, y) not in seen:
                seen.add((x, y))
                heapq.heappush(pq, (g[x][y], x, y))


if __name__ == "__main__":
    assert swim([[0, 2], [1, 3]]) == 3 and swim([[0, 1, 2], [8, 7, 3], [6, 5, 4]]) == 4
    print("ok")
