def count_islands(grid):
    land = {(r, c) for r, row in enumerate(grid) for c, v in enumerate(row) if v == "1"}
    count = 0
    while land:
        count += 1
        st = [land.pop()]
        while st:
            r, c = st.pop()
            for p in ((r + 1, c), (r - 1, c), (r, c + 1), (r, c - 1)):
                if p in land:
                    land.remove(p)
                    st.append(p)
    return count


if __name__ == "__main__":
    assert count_islands(["11000", "11000", "00100", "00011"]) == 3
    assert count_islands([]) == 0
    print("ok")
