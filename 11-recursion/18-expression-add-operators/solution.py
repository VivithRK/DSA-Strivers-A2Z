def add_operators(s, target):
    out = []

    def extend(i, value, last, expr):
        if i == len(s):
            if value == target:
                out.append(expr)
            return
        for j in range(i + 1, len(s) + 1):
            if j > i + 1 and s[i] == "0":
                break
            t = s[i:j]
            x = int(t)
            if i == 0:
                extend(j, x, x, t)
            else:
                extend(j, value + x, x, f"{expr}+{t}")
                extend(j, value - x, -x, f"{expr}-{t}")
                extend(j, value - last + last * x, last * x, f"{expr}*{t}")

    extend(0, 0, 0, "")
    return sorted(out)


if __name__ == "__main__":
    assert add_operators("123", 6) == ["1*2*3", "1+2+3"]
    assert add_operators("105", 5) == ["1*0+5", "10-5"]
    print("ok")
