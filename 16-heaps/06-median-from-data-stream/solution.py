import heapq


class MedianFinder:
    def __init__(self):
        self.lo, self.hi = [], []  # lo stores negated values

    def add(self, x):
        heapq.heappush(self.hi, -heapq.heappushpop(self.lo, -x))
        if len(self.hi) > len(self.lo):
            heapq.heappush(self.lo, -heapq.heappop(self.hi))

    def median(self):
        if len(self.lo) > len(self.hi):
            return -self.lo[0]
        return (self.hi[0] - self.lo[0]) / 2


if __name__ == "__main__":
    m = MedianFinder()
    m.add(5)
    m.add(1)
    assert m.median() == 3
    m.add(2)
    assert m.median() == 2
    print("ok")
