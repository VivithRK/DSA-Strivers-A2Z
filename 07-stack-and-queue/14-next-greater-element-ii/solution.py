def next_greater_circular(a):
    n = len(a)
    out, st = [-1] * n, []
    for i in range(2 * n):
        while st and a[st[-1]] < a[i % n]:
            out[st.pop()] = a[i % n]
        if i < n:
            st.append(i)
    return out


if __name__ == "__main__":
    assert next_greater_circular([1, 2, 1]) == [2, -1, 2]
    print("ok")
