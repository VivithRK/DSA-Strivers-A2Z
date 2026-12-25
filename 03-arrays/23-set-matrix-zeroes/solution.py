def set_zeroes(m):
    R, C = len(m), len(m[0])
    first_col = any(row[0] == 0 for row in m)
    for r in range(R):
        for c in range(1, C):
            if m[r][c] == 0:
                m[r][0] = m[0][c] = 0
    for r in range(R - 1, -1, -1):
        for c in range(C - 1, 0, -1):
            if m[r][0] == 0 or m[0][c] == 0:
                m[r][c] = 0
        if first_col:
            m[r][0] = 0


if __name__ == "__main__":
    m, z = [[1, 1, 1], [1, 0, 1], [1, 1, 1]], [[0, 1], [1, 1]]
    set_zeroes(m)
    set_zeroes(z)
    assert m == [[1, 0, 1], [0, 0, 0], [1, 0, 1]] and z == [[0, 0], [0, 1]]
    print("ok")
