def sum_subarray_mins(a):
    st, total, n = [], 0, len(a)
    for i in range(n + 1):
        while st and (i == n or a[st[-1]] >= a[i]):
            m = st.pop()
            left = m - (st[-1] if st else -1)
            total += a[m] * left * (i - m)
        st.append(i)
    return total % (10**9 + 7)


if __name__ == "__main__":
    assert sum_subarray_mins([3, 1, 2, 4]) == 17 and sum_subarray_mins([2, 2]) == 6
    print("ok")
