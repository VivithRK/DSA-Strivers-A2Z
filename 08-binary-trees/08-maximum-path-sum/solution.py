class Node:
    def __init__(self, val, left=None, right=None):
        self.val, self.left, self.right = val, left, right


def max_path_sum(root):
    best = float("-inf")

    def gain(n):
        nonlocal best
        if not n:
            return 0
        l, r = max(0, gain(n.left)), max(0, gain(n.right))
        best = max(best, n.val + l + r)
        return n.val + max(l, r)

    gain(root)
    return best


if __name__ == "__main__":
    assert max_path_sum(Node(-10, Node(9), Node(20, Node(15), Node(7)))) == 42
    assert max_path_sum(Node(-3)) == -3
    print("ok")
