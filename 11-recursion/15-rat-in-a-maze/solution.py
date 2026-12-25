def maze_paths(m):
    n, out = len(m), []

    def roam(r, c, path):
        if not (0 <= r < n and 0 <= c < n and m[r][c]):
            return
        if r == c == n - 1:
            out.append(path)
            return
        m[r][c] = 0
        for d, dr, dc in (("D", 1, 0), ("L", 0, -1), ("R", 0, 1), ("U", -1, 0)):
            roam(r + dr, c + dc, path + d)
        m[r][c] = 1

    roam(0, 0, "")
    return out


if __name__ == "__main__":
    assert maze_paths([[1, 0, 0, 0], [1, 1, 0, 1], [1, 1, 0, 0], [0, 1, 1, 1]]) == ["DDRDRR", "DRDDRR"]
    print("ok")
