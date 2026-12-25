class Node:
    def __init__(self, val, left=None, right=None):
        self.val, self.left, self.right = val, left, right


def largest_bst(root):
    best, inf = 0, float("inf")

    def scan(n):
        nonlocal best
        if not n:
            return 0, inf, -inf
        ls, llo, lhi = scan(n.left)
        rs, rlo, rhi = scan(n.right)
        if lhi < n.val < rlo:
            best = max(best, ls + rs + 1)
            return ls + rs + 1, min(llo, n.val), max(rhi, n.val)
        return 0, -inf, inf

    scan(root)
    return best


if __name__ == "__main__":
    assert largest_bst(Node(10, Node(5, Node(1), Node(8)), Node(15, None, Node(7)))) == 3
    print("ok")
