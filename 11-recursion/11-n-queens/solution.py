def n_queens(n):
    out, cur, used = [], [], set()

    def place(r):
        if r == n:
            out.append(cur[:])
            return
        for c in range(n):
            marks = {("col", c), ("d1", r + c), ("d2", r - c)}
            if marks & used:
                continue
            used.update(marks)
            cur.append(c)
            place(r + 1)
            cur.pop()
            used.difference_update(marks)

    place(0)
    return out


if __name__ == "__main__":
    assert n_queens(4) == [[1, 3, 0, 2], [2, 0, 3, 1]]
    assert len(n_queens(6)) == 4
    print("ok")
