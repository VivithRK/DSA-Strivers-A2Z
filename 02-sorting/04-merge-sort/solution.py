def merge_sort(a):
    if len(a) < 2:
        return a[:]
    mid = len(a) // 2
    l, r = merge_sort(a[:mid]), merge_sort(a[mid:])
    out, i, j = [], 0, 0
    while i < len(l) and j < len(r):
        if l[i] <= r[j]:
            out.append(l[i])
            i += 1
        else:
            out.append(r[j])
            j += 1
    return out + l[i:] + r[j:]


if __name__ == "__main__":
    assert merge_sort([5, 2, 9, 2, 1]) == [1, 2, 2, 5, 9]
    assert merge_sort([]) == []
    print("ok")
