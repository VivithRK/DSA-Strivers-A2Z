class Node:
    def __init__(self, val, left=None, right=None):
        self.val, self.left, self.right = val, left, right


def search(n, x):
    while n and n.val != x:
        n = n.left if x < n.val else n.right
    return n


if __name__ == "__main__":
    a = Node(4, Node(2), Node(7))
    assert search(a, 7) is a.right and search(a, 5) is None
    print("ok")
