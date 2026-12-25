class StackQueue:
    def __init__(self):
        self.inn, self.out = [], []

    def push(self, x):
        self.inn.append(x)

    def peek(self):
        if not self.out:
            while self.inn:
                self.out.append(self.inn.pop())
        return self.out[-1]

    def pop(self):
        self.peek()
        return self.out.pop()

    def empty(self):
        return not self.inn and not self.out


if __name__ == "__main__":
    q = StackQueue()
    q.push(1)
    q.push(2)
    assert q.pop() == 1
    q.push(3)
    assert q.pop() == 2 and q.pop() == 3 and q.empty()
    print("ok")
