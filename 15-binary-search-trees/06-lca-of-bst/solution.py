class Node:
    def __init__(self, val, left=None, right=None):
        self.val, self.left, self.right = val, left, right


def lca_bst(n, p, q):
    while True:
        if max(p, q) < n.val:
            n = n.left
        elif min(p, q) > n.val:
            n = n.right
        else:
            return n


if __name__ == "__main__":
    a = Node(6, Node(2, Node(0), Node(4)), Node(8))
    assert lca_bst(a, 0, 4) is a.left and lca_bst(a, 2, 8) is a
    print("ok")
