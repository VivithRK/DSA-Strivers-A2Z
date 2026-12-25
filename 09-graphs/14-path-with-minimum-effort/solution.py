import heapq


def min_effort(h):
    R, C = len(h), len(h[0])
    done, pq = set(), [(0, 0, 0)]
    while pq:
        e, r, c = heapq.heappop(pq)
        if (r, c) == (R - 1, C - 1):
            return e
        if (r, c) in done:
            continue
        done.add((r, c))
        for x, y in ((r + 1, c), (r - 1, c), (r, c + 1), (r, c - 1)):
            if 0 <= x < R and 0 <= y < C and (x, y) not in done:
                heapq.heappush(pq, (max(e, abs(h[x][y] - h[r][c])), x, y))


if __name__ == "__main__":
    assert min_effort([[1, 2, 2], [3, 8, 2], [5, 3, 5]]) == 2
    print("ok")
