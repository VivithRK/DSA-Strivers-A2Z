class StockSpanner:
    def __init__(self):
        self.st = []

    def next(self, price):
        span = 1
        while self.st and self.st[-1][0] <= price:
            span += self.st.pop()[1]
        self.st.append((price, span))
        return span


if __name__ == "__main__":
    s = StockSpanner()
    assert [s.next(p) for p in (100, 80, 60, 70, 60, 75, 85)] == [1, 1, 1, 2, 1, 4, 6]
    print("ok")
