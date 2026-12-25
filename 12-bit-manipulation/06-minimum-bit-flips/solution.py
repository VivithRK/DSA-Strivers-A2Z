def min_flips(start, goal):
    return bin(start ^ goal).count("1")


if __name__ == "__main__":
    assert min_flips(10, 7) == 3
    print("ok")
