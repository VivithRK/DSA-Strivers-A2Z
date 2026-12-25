class Node:
    def __init__(self, val, left=None, right=None):
        self.val, self.left, self.right = val, left, right


def is_balanced(root):
    def check(n):
        if not n:
            return 0
        l, r = check(n.left), check(n.right)
        return -1 if min(l, r) < 0 or abs(l - r) > 1 else 1 + max(l, r)

    return check(root) >= 0


if __name__ == "__main__":
    assert is_balanced(Node(1, Node(2)))
    assert not is_balanced(Node(1, Node(2, Node(3))))
    print("ok")
