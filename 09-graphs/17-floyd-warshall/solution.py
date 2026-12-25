INF = float("inf")


def floyd_warshall(d):
    n = len(d)
    for k in range(n):
        for i in range(n):
            for j in range(n):
                d[i][j] = min(d[i][j], d[i][k] + d[k][j])


if __name__ == "__main__":
    d = [[0, 4, INF], [INF, 0, -1], [2, INF, 0]]
    floyd_warshall(d)
    assert d == [[0, 4, 3], [1, 0, -1], [2, 6, 0]]
    print("ok")
