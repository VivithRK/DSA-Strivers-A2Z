class MinHeap:
    def __init__(self):
        self.h = []

    def push(self, x):
        h, i = self.h, len(self.h)
        h.append(x)
        while i and h[(i - 1) // 2] > h[i]:
            p = (i - 1) // 2
            h[i], h[p] = h[p], h[i]
            i = p

    def pop(self):
        h = self.h
        h[0], h[-1] = h[-1], h[0]
        top, i = h.pop(), 0
        while True:
            m = min((c for c in (i, 2 * i + 1, 2 * i + 2) if c < len(h)), key=h.__getitem__, default=i)
            if m == i:
                return top
            h[i], h[m] = h[m], h[i]
            i = m


if __name__ == "__main__":
    h = MinHeap()
    for x in (5, 1, 4, 1, 3):
        h.push(x)
    assert [h.pop() for _ in range(5)] == [1, 1, 3, 4, 5]
    print("ok")
