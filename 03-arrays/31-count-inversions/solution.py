def inversions(a):
    def sort(a):
        if len(a) < 2:
            return a, 0
        mid = len(a) // 2
        (l, x), (r, y) = sort(a[:mid]), sort(a[mid:])
        out, i, c = [], 0, x + y
        for v in r:
            while i < len(l) and l[i] <= v:
                out.append(l[i])
                i += 1
            c += len(l) - i
            out.append(v)
        return out + l[i:], c

    return sort(a)[1]


if __name__ == "__main__":
    assert inversions([2, 4, 1, 3, 5]) == 3 and inversions([2, 2]) == 0
    print("ok")
