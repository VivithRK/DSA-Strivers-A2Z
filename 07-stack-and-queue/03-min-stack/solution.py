class MinStack:
    def __init__(self):
        self.st = []

    def push(self, x):
        self.st.append((x, min(x, self.st[-1][1]) if self.st else x))

    def pop(self):
        self.st.pop()

    def top(self):
        return self.st[-1][0]

    def get_min(self):
        return self.st[-1][1]


if __name__ == "__main__":
    s = MinStack()
    for x in (3, 1, 2):
        s.push(x)
    assert s.get_min() == 1 and s.top() == 2
    s.pop()
    s.pop()
    assert s.get_min() == 3
    print("ok")
