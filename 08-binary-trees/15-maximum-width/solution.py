class Node:
    def __init__(self, val, left=None, right=None):
        self.val, self.left, self.right = val, left, right


def max_width(root):
    level, best = [(root, 0)] if root else [], 0
    while level:
        first = level[0][1]
        best = max(best, level[-1][1] - first + 1)
        level = [(c, 2 * (i - first) + k) for n, i in level
                 for k, c in enumerate((n.left, n.right)) if c]
    return best


if __name__ == "__main__":
    assert max_width(Node(1, Node(3, Node(5)), Node(2, None, Node(9)))) == 4
    print("ok")
