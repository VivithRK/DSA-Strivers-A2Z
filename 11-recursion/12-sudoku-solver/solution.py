def solve_sudoku(g):
    """Solve a list of lists in place and return whether it is solvable."""
    row, col, box = ([set() for _ in range(9)] for _ in range(3))
    for r in range(9):
        for c in range(9):
            if g[r][c] != ".":
                for s in (row[r], col[c], box[r // 3 * 3 + c // 3]):
                    s.add(g[r][c])

    def solve():
        best = None
        for r in range(9):
            for c in range(9):
                if g[r][c] == ".":
                    free = set("123456789") - row[r] - col[c] - box[r // 3 * 3 + c // 3]
                    if best is None or len(free) < len(best[2]):
                        best = r, c, free
        if best is None:
            return True
        r, c, free = best
        groups = row[r], col[c], box[r // 3 * 3 + c // 3]
        for d in free:
            g[r][c] = d
            for s in groups:
                s.add(d)
            if solve():
                return True
            for s in groups:
                s.remove(d)
            g[r][c] = "."
        return False

    return solve()


if __name__ == "__main__":
    g = [list(r) for r in ["1...5678.", "45678.123", "78.123456", "23.567891", "5678.1234", "891234.67", "345.78912", "6789.2345", "91234567."]]
    assert solve_sudoku(g)
    assert all(set(line) == set("123456789") for line in g + [list(c) for c in zip(*g)])
    print("ok")
