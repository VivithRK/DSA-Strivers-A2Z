def rotate_image(m):
    m[:] = [list(row) for row in zip(*m[::-1])]


if __name__ == "__main__":
    m = [[1, 2], [3, 4]]
    rotate_image(m)
    assert m == [[3, 1], [4, 2]]
    print("ok")
