class Node:
    def __init__(self, val, left=None, right=None):
        self.val, self.left, self.right = val, left, right


def diameter(root):
    best = 0

    def height(n):
        nonlocal best
        if not n:
            return 0
        l, r = height(n.left), height(n.right)
        best = max(best, l + r)
        return 1 + max(l, r)

    height(root)
    return best


if __name__ == "__main__":
    assert diameter(Node(1, Node(2, Node(4), Node(5)), Node(3))) == 3
    assert diameter(None) == 0
    print("ok")
