class Node:
    def __init__(self, val, left=None, right=None):
        self.val, self.left, self.right = val, left, right


def recover(root):
    prev = first = second = None

    def scan(n):
        nonlocal prev, first, second
        if n:
            scan(n.left)
            if prev and prev.val > n.val:
                first, second = first or prev, n
            prev = n
            scan(n.right)

    scan(root)
    if first:
        first.val, second.val = second.val, first.val


if __name__ == "__main__":
    a = Node(3, Node(1), Node(4, Node(2)))
    recover(a)
    assert (a.val, a.right.left.val) == (2, 3)
    print("ok")
