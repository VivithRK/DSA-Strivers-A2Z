import heapq


def dijkstra(adj, src):
    dist = [-1] * len(adj)
    dist[src], pq = 0, [(0, src)]
    while pq:
        d, u = heapq.heappop(pq)
        if d > dist[u]:
            continue
        for v, w in adj[u]:
            if dist[v] < 0 or d + w < dist[v]:
                dist[v] = d + w
                heapq.heappush(pq, (d + w, v))
    return dist


if __name__ == "__main__":
    assert dijkstra([[(1, 4), (2, 1)], [], [(1, 2)], []], 0) == [0, 3, 1, -1]
    print("ok")
