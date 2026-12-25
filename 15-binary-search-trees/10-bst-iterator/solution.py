class Node:
    def __init__(self, val, left=None, right=None):
        self.val, self.left, self.right = val, left, right


class BSTIterator:
    def __init__(self, root):
        self.st = []
        self._push(root)

    def _push(self, n):
        while n:
            self.st.append(n)
            n = n.left

    def has_next(self):
        return bool(self.st)

    def next(self):
        n = self.st.pop()
        self._push(n.right)
        return n.val


if __name__ == "__main__":
    it, out = BSTIterator(Node(7, Node(3), Node(15, Node(9)))), []
    while it.has_next():
        out.append(it.next())
    assert out == [3, 7, 9, 15]
    print("ok")
