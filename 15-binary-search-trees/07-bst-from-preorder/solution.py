class Node:
    def __init__(self, val, left=None, right=None):
        self.val, self.left, self.right = val, left, right


def bst_from_preorder(pre):
    i = 0

    def build(limit):
        nonlocal i
        if i == len(pre) or pre[i] > limit:
            return None
        n = Node(pre[i])
        i += 1
        n.left = build(n.val)
        n.right = build(limit)
        return n

    return build(float("inf"))


if __name__ == "__main__":
    r = bst_from_preorder([8, 5, 1, 7, 10, 12])
    assert r.left.right.val == 7 and r.right.right.val == 12 and r.right.left is None
    print("ok")
