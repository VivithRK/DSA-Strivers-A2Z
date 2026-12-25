class Node:
    def __init__(self, val, left=None, right=None):
        self.val, self.left, self.right = val, left, right


from collections import defaultdict


def vertical_order(root):
    cols = defaultdict(list)

    def collect(n, row, col):
        if n:
            cols[col].append((row, n.val))
            collect(n.left, row + 1, col - 1)
            collect(n.right, row + 1, col + 1)

    collect(root, 0, 0)
    return [[v for _, v in sorted(cols[c])] for c in sorted(cols)]


if __name__ == "__main__":
    assert vertical_order(Node(3, Node(9), Node(20, Node(15), Node(7)))) == [[9], [3, 15], [20], [7]]
    print("ok")
