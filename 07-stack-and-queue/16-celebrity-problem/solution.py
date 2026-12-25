def celebrity(knows):
    n, c = len(knows), 0
    for i in range(1, n):
        if knows[c][i]:
            c = i
    ok = all(i == c or (knows[i][c] and not knows[c][i]) for i in range(n))
    return c if ok else -1


if __name__ == "__main__":
    assert celebrity([[0, 1, 0], [0, 0, 0], [0, 1, 0]]) == 1 and celebrity([[0, 1], [1, 0]]) == -1
    print("ok")
