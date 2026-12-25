class Node:
    def __init__(self, val, left=None, right=None):
        self.val, self.left, self.right = val, left, right


def flatten(n):
    while n:
        if n.left:
            p = n.left
            while p.right:
                p = p.right
            p.right, n.right, n.left = n.right, n.left, None
        n = n.right


if __name__ == "__main__":
    n, out = Node(1, Node(2, Node(3), Node(4)), Node(5)), []
    flatten(n)
    while n:
        assert n.left is None
        out.append(n.val)
        n = n.right
    assert out == [1, 2, 3, 4, 5]
    print("ok")
