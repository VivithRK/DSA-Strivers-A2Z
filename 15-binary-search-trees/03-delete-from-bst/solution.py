class Node:
    def __init__(self, val, left=None, right=None):
        self.val, self.left, self.right = val, left, right


def erase(n, x):
    if not n:
        return n
    if x < n.val:
        n.left = erase(n.left, x)
    elif x > n.val:
        n.right = erase(n.right, x)
    elif not n.left:
        return n.right
    elif not n.right:
        return n.left
    else:
        s = n.right
        while s.left:
            s = s.left
        n.val = s.val
        n.right = erase(n.right, s.val)
    return n


if __name__ == "__main__":
    r = erase(Node(4, Node(2), Node(7, Node(6))), 4)
    assert (r.val, r.left.val, r.right.val, r.right.left) == (6, 2, 7, None)
    print("ok")
