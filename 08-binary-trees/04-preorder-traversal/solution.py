class Node:
    def __init__(self, val, left=None, right=None):
        self.val, self.left, self.right = val, left, right


def preorder(root):
    out, st = [], [root]
    while st:
        n = st.pop()
        if n:
            out.append(n.val)
            st += [n.right, n.left]
    return out


if __name__ == "__main__":
    assert preorder(Node(1, Node(2), Node(3))) == [1, 2, 3]
    print("ok")
