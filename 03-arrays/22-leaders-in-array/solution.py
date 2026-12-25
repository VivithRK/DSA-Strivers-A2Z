def leaders(a):
    out = []
    for x in reversed(a):
        if not out or x >= out[-1]:
            out.append(x)
    return out[::-1]


if __name__ == "__main__":
    assert leaders([16, 17, 4, 3, 5, 2]) == [17, 5, 2]
    print("ok")
