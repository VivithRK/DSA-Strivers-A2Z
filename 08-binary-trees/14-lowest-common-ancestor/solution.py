class Node:
    def __init__(self, val, left=None, right=None):
        self.val, self.left, self.right = val, left, right


def lca(n, p, q):
    if n is None or n is p or n is q:
        return n
    l, r = lca(n.left, p, q), lca(n.right, p, q)
    return n if l and r else l or r


if __name__ == "__main__":
    d, e = Node(4), Node(5)
    b, c = Node(2, d, e), Node(3)
    a = Node(1, b, c)
    assert lca(a, d, e) is b and lca(a, d, c) is a and lca(a, b, e) is b
    print("ok")
