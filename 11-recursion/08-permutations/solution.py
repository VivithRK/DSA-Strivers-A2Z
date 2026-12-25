def permutations(a):
    a, out = a[:], []

    def walk(i):
        if i == len(a):
            out.append(a[:])
            return
        for j in range(i, len(a)):
            a[i], a[j] = a[j], a[i]
            walk(i + 1)
            a[i], a[j] = a[j], a[i]

    walk(0)
    return out


if __name__ == "__main__":
    assert len(set(map(tuple, permutations([1, 2, 3])))) == 6
    print("ok")
