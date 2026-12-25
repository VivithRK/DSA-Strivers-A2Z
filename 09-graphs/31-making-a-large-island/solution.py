def largest_island(g):
    n, label, sizes = len(g), {}, []

    def near(r, c):
        return ((r + 1, c), (r - 1, c), (r, c + 1), (r, c - 1))

    for r in range(n):
        for c in range(n):
            if g[r][c] and (r, c) not in label:
                label[r, c], st, size = len(sizes), [(r, c)], 0
                while st:
                    p = st.pop()
                    size += 1
                    for x, y in near(*p):
                        if 0 <= x < n and 0 <= y < n and g[x][y] and (x, y) not in label:
                            label[x, y] = len(sizes)
                            st.append((x, y))
                sizes.append(size)
    best = max(sizes, default=0)
    for r in range(n):
        for c in range(n):
            if not g[r][c]:
                best = max(best, 1 + sum(sizes[i] for i in {label[p] for p in near(r, c) if p in label}))
    return best


if __name__ == "__main__":
    assert [largest_island(g) for g in ([[1, 0], [0, 1]], [[1, 1], [1, 1]], [[0]])] == [3, 4, 1]
    print("ok")
