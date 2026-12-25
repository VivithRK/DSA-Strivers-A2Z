class Node:
    def __init__(self, val, left=None, right=None):
        self.val, self.left, self.right = val, left, right


def zigzag(root):
    out, level = [], [root] if root else []
    while level:
        vals = [n.val for n in level]
        out.append(vals[::-1] if len(out) % 2 else vals)
        level = [c for n in level for c in (n.left, n.right) if c]
    return out


if __name__ == "__main__":
    assert zigzag(Node(3, Node(9), Node(20, Node(7)))) == [[3], [20, 9], [7]]
    print("ok")
