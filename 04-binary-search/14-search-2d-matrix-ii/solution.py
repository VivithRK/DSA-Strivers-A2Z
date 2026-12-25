def staircase(m, t):
    r, c = 0, len(m[0]) - 1
    while r < len(m) and c >= 0:
        if m[r][c] == t:
            return True
        if m[r][c] > t:
            c -= 1
        else:
            r += 1
    return False


if __name__ == "__main__":
    assert staircase([[1, 4, 7], [2, 5, 8], [3, 6, 9]], 6) and not staircase([[1, 4], [2, 5]], 3)
    print("ok")
