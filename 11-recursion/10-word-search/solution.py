def word_exists(grid, w):
    g = [list(row) for row in grid]

    def trace(k, r, c):
        if k == len(w):
            return True
        if not (0 <= r < len(g) and 0 <= c < len(g[0])) or g[r][c] != w[k]:
            return False
        g[r][c] = "#"
        ok = any(trace(k + 1, r + dr, c + dc) for dr, dc in ((1, 0), (-1, 0), (0, 1), (0, -1)))
        g[r][c] = w[k]
        return ok

    return any(trace(0, r, c) for r in range(len(g)) for c in range(len(g[0])))


if __name__ == "__main__":
    assert word_exists(["ABCE", "SFCS", "ADEE"], "ABCCED")
    assert not word_exists(["ABCE", "SFCS", "ADEE"], "ABCB")
    print("ok")
