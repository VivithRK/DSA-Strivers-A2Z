class Node:
    def __init__(self, val, left=None, right=None):
        self.val, self.left, self.right = val, left, right


def morris(n):
    out = []
    while n:
        if n.left:
            p = n.left
            while p.right and p.right is not n:
                p = p.right
            if not p.right:
                p.right = n
                n = n.left
                continue
            p.right = None
        out.append(n.val)
        n = n.right
    return out


if __name__ == "__main__":
    a = Node(4, Node(2, Node(1), Node(3)), Node(5))
    assert morris(a) == [1, 2, 3, 4, 5] and a.left.right.right is None
    print("ok")
