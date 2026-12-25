def connect_points(p):
    dist, total = {i: 0 if i == 0 else float("inf") for i in range(len(p))}, 0
    while dist:
        u = min(dist, key=dist.get)
        total += dist.pop(u)
        for i in dist:
            dist[i] = min(dist[i], abs(p[i][0] - p[u][0]) + abs(p[i][1] - p[u][1]))
    return total


if __name__ == "__main__":
    assert connect_points([(0, 0), (2, 2), (3, 10), (5, 2), (7, 0)]) == 20
    print("ok")
