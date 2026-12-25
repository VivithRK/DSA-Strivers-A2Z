class Node:
    def __init__(self, val, left=None, right=None):
        self.val, self.left, self.right = val, left, right


def top_view(root):
    col, q = {}, [(root, 0)]
    for n, c in q:  # the list grows while we iterate, acting as a queue
        if n:
            col.setdefault(c, n.val)
            q += [(n.left, c - 1), (n.right, c + 1)]
    return [col[c] for c in sorted(col)]


if __name__ == "__main__":
    assert top_view(Node(1, Node(2, None, Node(4)), Node(3))) == [2, 1, 3]
    print("ok")
