def cherry_pickup(g):
    C = len(g[0])
    dp = {(0, C - 1): g[0][0] + (g[0][-1] if C > 1 else 0)}
    for row in g[1:]:
        nxt = {}
        for (a, b), v in dp.items():
            for x in range(max(0, a - 1), min(C, a + 2)):
                for y in range(max(0, b - 1), min(C, b + 2)):
                    total = v + row[x] + (row[y] if x != y else 0)
                    nxt[x, y] = max(nxt.get((x, y), 0), total)
        dp = nxt
    return max(dp.values())


if __name__ == "__main__":
    assert cherry_pickup([[3, 1, 1], [2, 5, 1], [1, 5, 5], [2, 1, 1]]) == 24
    print("ok")
