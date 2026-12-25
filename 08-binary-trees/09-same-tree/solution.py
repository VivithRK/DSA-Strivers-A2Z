class Node:
    def __init__(self, val, left=None, right=None):
        self.val, self.left, self.right = val, left, right


def same(a, b):
    if not a or not b:
        return a is b
    return a.val == b.val and same(a.left, b.left) and same(a.right, b.right)


if __name__ == "__main__":
    assert same(Node(1, Node(2)), Node(1, Node(2)))
    assert not same(Node(1, Node(2)), Node(1, None, Node(2)))
    print("ok")
