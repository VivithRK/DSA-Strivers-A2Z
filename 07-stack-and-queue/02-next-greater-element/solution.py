def next_greater(a):
    out, st = [-1] * len(a), []
    for i, x in enumerate(a):
        while st and a[st[-1]] < x:
            out[st.pop()] = x
        st.append(i)
    return out


if __name__ == "__main__":
    assert next_greater([1, 3, 2, 4]) == [3, 4, 4, -1]
    print("ok")
