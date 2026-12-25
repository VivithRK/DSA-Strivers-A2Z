def max_nesting(s):
    depth = best = 0
    for c in s:
        depth += (c == "(") - (c == ")")
        best = max(best, depth)
    return best


if __name__ == "__main__":
    assert max_nesting("(1+(2*3)+((8)/4))+1") == 3 and max_nesting("1") == 0
    print("ok")
