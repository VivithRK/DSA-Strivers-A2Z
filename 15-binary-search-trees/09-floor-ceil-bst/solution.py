class Node:
    def __init__(self, val, left=None, right=None):
        self.val, self.left, self.right = val, left, right


def floor_ceil(n, x):
    lo = hi = -1
    while n:
        if n.val == x:
            return x, x
        if n.val < x:
            lo, n = n.val, n.right
        else:
            hi, n = n.val, n.left
    return lo, hi


if __name__ == "__main__":
    a = Node(8, Node(4), Node(12))
    assert floor_ceil(a, 9) == (8, 12) and floor_ceil(a, 2) == (-1, 4)
    print("ok")
