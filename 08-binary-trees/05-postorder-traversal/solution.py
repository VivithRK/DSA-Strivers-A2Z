class Node:
    def __init__(self, val, left=None, right=None):
        self.val, self.left, self.right = val, left, right


def postorder(root):
    out, st = [], [root]
    while st:
        n = st.pop()
        if n:
            out.append(n.val)
            st += [n.left, n.right]
    return out[::-1]


if __name__ == "__main__":
    assert postorder(Node(1, Node(2), Node(3))) == [2, 3, 1]
    print("ok")
