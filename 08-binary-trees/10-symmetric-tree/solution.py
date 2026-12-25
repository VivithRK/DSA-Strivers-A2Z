class Node:
    def __init__(self, val, left=None, right=None):
        self.val, self.left, self.right = val, left, right


def is_symmetric(root):
    def mirror(a, b):
        if not a or not b:
            return a is b
        return a.val == b.val and mirror(a.left, b.right) and mirror(a.right, b.left)

    return mirror(root, root)


if __name__ == "__main__":
    assert is_symmetric(Node(1, Node(2, Node(3)), Node(2, None, Node(3))))
    assert not is_symmetric(Node(1, Node(2, Node(3)), Node(2, Node(3))))
    print("ok")
