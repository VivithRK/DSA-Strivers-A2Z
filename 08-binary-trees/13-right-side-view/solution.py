class Node:
    def __init__(self, val, left=None, right=None):
        self.val, self.left, self.right = val, left, right


def right_view(root):
    out = []

    def view(n, depth):
        if n:
            if depth == len(out):
                out.append(n.val)
            view(n.right, depth + 1)
            view(n.left, depth + 1)

    view(root, 0)
    return out


if __name__ == "__main__":
    assert right_view(Node(1, Node(2, Node(4)), Node(3))) == [1, 3, 4]
    print("ok")
