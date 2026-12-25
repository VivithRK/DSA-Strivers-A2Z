import heapq


def count_paths(n, roads):
    adj = [[] for _ in range(n)]
    for u, v, w in roads:
        adj[u].append((v, w))
        adj[v].append((u, w))
    dist, ways, pq = [0] + [float("inf")] * (n - 1), [1] + [0] * (n - 1), [(0, 0)]
    while pq:
        d, u = heapq.heappop(pq)
        if d > dist[u]:
            continue
        for v, w in adj[u]:
            if d + w < dist[v]:
                dist[v], ways[v] = d + w, ways[u]
                heapq.heappush(pq, (d + w, v))
            elif d + w == dist[v]:
                ways[v] = (ways[v] + ways[u]) % (10**9 + 7)
    return ways[-1]


if __name__ == "__main__":
    assert count_paths(4, [(0, 1, 1), (0, 2, 1), (1, 3, 1), (2, 3, 1), (0, 3, 2)]) == 3
    print("ok")
