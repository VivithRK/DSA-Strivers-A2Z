class Node:
    def __init__(self, val, left=None, right=None):
        self.val, self.left, self.right = val, left, right


def level_order(root):
    out, level = [], [root] if root else []
    while level:
        out.append([n.val for n in level])
        level = [c for n in level for c in (n.left, n.right) if c]
    return out


if __name__ == "__main__":
    assert level_order(Node(3, Node(9), Node(20, Node(7)))) == [[3], [9, 20], [7]]
    assert level_order(None) == []
    print("ok")
