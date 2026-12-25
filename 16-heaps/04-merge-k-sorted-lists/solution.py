import heapq


def merge_k(lists):
    h = [(l[0], i, 0) for i, l in enumerate(lists) if l]
    heapq.heapify(h)
    out = []
    while h:
        x, i, j = heapq.heappop(h)
        out.append(x)
        if j + 1 < len(lists[i]):
            heapq.heappush(h, (lists[i][j + 1], i, j + 1))
    return out


if __name__ == "__main__":
    assert merge_k([[1, 4, 5], [], [1, 3], [2, 6]]) == [1, 1, 2, 3, 4, 5, 6]
    print("ok")
