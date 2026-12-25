def spiral(m):
    out = []
    while m:
        out += m[0]
        m = list(zip(*m[1:]))[::-1]  # drop the top row, then turn anticlockwise
    return out


if __name__ == "__main__":
    assert spiral([[1, 2, 3], [4, 5, 6], [7, 8, 9]]) == [1, 2, 3, 6, 9, 8, 7, 4, 5]
    assert spiral([[1, 2, 3]]) == [1, 2, 3] and spiral([[1], [2]]) == [1, 2]
    print("ok")
