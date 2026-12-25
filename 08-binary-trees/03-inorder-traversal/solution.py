class Node:
    def __init__(self, val, left=None, right=None):
        self.val, self.left, self.right = val, left, right


def inorder(n):
    out, st = [], []
    while n or st:
        while n:
            st.append(n)
            n = n.left
        n = st.pop()
        out.append(n.val)
        n = n.right
    return out


if __name__ == "__main__":
    assert inorder(Node(1, None, Node(2, Node(3)))) == [1, 3, 2]
    print("ok")
