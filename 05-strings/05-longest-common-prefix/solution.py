def common_prefix(v):
    p = v[0]
    for s in v:
        while not s.startswith(p):
            p = p[:-1]
    return p


if __name__ == "__main__":
    assert common_prefix(["flower", "flow", "flight"]) == "fl" and common_prefix(["a", "b"]) == ""
    print("ok")
