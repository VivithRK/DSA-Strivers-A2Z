class Node:
    def __init__(self, val, left=None, right=None):
        self.val, self.left, self.right = val, left, right


def insert(n, x):
    if not n:
        return Node(x)
    if x < n.val:
        n.left = insert(n.left, x)
    else:
        n.right = insert(n.right, x)
    return n


if __name__ == "__main__":
    r = None
    for x in (4, 2, 7, 5):
        r = insert(r, x)
    assert r.left.val == 2 and r.right.left.val == 5
    print("ok")
