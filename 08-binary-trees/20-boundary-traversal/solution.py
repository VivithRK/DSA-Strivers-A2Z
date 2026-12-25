class Node:
    def __init__(self, val, left=None, right=None):
        self.val, self.left, self.right = val, left, right


def boundary(root):
    def leaf(n):
        return not n.left and not n.right

    def leaves(n):
        if not n:
            return []
        return [n.val] if leaf(n) else leaves(n.left) + leaves(n.right)

    def edge(n, first, second):
        out = []
        while n and not leaf(n):
            out.append(n.val)
            n = getattr(n, first) or getattr(n, second)
        return out

    if not root:
        return []
    if leaf(root):
        return [root.val]
    return ([root.val] + edge(root.left, "left", "right") + leaves(root)
            + edge(root.right, "right", "left")[::-1])


if __name__ == "__main__":
    assert boundary(Node(1, Node(2, Node(4), Node(5)), Node(3, None, Node(6)))) == [1, 2, 4, 5, 6, 3]
    assert boundary(Node(9)) == [9]
    print("ok")
