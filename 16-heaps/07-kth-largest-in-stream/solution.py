import heapq


class KthLargest:
    def __init__(self, k, a):
        self.k, self.h = k, []
        for x in a:
            self.add(x)

    def add(self, x):
        heapq.heappush(self.h, x)
        if len(self.h) > self.k:
            heapq.heappop(self.h)
        return self.h[0]


if __name__ == "__main__":
    s = KthLargest(3, [4, 5, 8, 2])
    assert [s.add(x) for x in (3, 5, 10, 9)] == [4, 5, 5, 8]
    print("ok")
