class Node:
    def __init__(self, val, left=None, right=None):
        self.val, self.left, self.right = val, left, right


def max_depth(n):
    return 1 + max(max_depth(n.left), max_depth(n.right)) if n else 0


if __name__ == "__main__":
    assert max_depth(Node(1, Node(2, Node(3)))) == 3 and max_depth(None) == 0
    print("ok")
