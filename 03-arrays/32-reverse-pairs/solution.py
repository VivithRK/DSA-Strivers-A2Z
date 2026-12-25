def reverse_pairs(a):
    def sort(a):
        if len(a) < 2:
            return a, 0
        mid = len(a) // 2
        (l, x), (r, y) = sort(a[:mid]), sort(a[mid:])
        c, j = x + y, 0
        for v in l:
            while j < len(r) and v > 2 * r[j]:
                j += 1
            c += j
        return sorted(l + r), c  # Python's sort merges sorted runs in linear time

    return sort(a)[1]


if __name__ == "__main__":
    assert reverse_pairs([1, 3, 2, 3, 1]) == 2 and reverse_pairs([2, 4, 3, 5, 1]) == 3
    print("ok")
