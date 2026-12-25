def maximal_rectangle(g):
    h, best = [0] * (len(g[0]) + 1), 0
    for row in g:
        for c, x in enumerate(row):
            h[c] = h[c] + 1 if x == "1" else 0
        st = []
        for c, x in enumerate(h):
            while st and h[st[-1]] >= x:
                height = h[st.pop()]
                best = max(best, height * (c - (st[-1] + 1 if st else 0)))
            st.append(c)
    return best


if __name__ == "__main__":
    assert maximal_rectangle(["10100", "10111", "11111", "10010"]) == 6 and maximal_rectangle(["0"]) == 0
    print("ok")
