class Node:
    def __init__(self, val, left=None, right=None):
        self.val, self.left, self.right = val, left, right


def count_nodes(root):
    l = r = 0
    n = m = root
    while n:
        n, l = n.left, l + 1
    while m:
        m, r = m.right, r + 1
    return 2**l - 1 if l == r else 1 + count_nodes(root.left) + count_nodes(root.right)


if __name__ == "__main__":
    a = Node(1, Node(2, Node(4), Node(5)), Node(3, Node(6)))
    assert count_nodes(a) == 6 and count_nodes(a.left) == 3 and count_nodes(None) == 0
    print("ok")
