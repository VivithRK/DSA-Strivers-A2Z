class Node:
    def __init__(self, val, left=None, right=None):
        self.val, self.left, self.right = val, left, right


def is_bst(n, lo=float("-inf"), hi=float("inf")):
    return n is None or (lo < n.val < hi and is_bst(n.left, lo, n.val) and is_bst(n.right, n.val, hi))


if __name__ == "__main__":
    assert not is_bst(Node(10, Node(5), Node(15, Node(6), Node(20))))
    assert is_bst(Node(10, Node(5), Node(20)))
    print("ok")
