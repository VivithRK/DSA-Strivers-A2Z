class Node:
    def __init__(self, val, left=None, right=None):
        self.val, self.left, self.right = val, left, right


def build_tree(pre, ino):
    pos, it = {v: i for i, v in enumerate(ino)}, iter(pre)

    def build(lo, hi):
        if lo > hi:
            return None
        n = Node(next(it))
        m = pos[n.val]
        n.left = build(lo, m - 1)
        n.right = build(m + 1, hi)
        return n

    return build(0, len(ino) - 1)


if __name__ == "__main__":
    r = build_tree([3, 9, 20, 15, 7], [9, 3, 15, 20, 7])
    assert r.val == 3 and r.left.val == 9 and r.left.right is None
    assert r.right.left.val == 15 and r.right.right.val == 7
    print("ok")
