class Node:
    def __init__(self, val, left=None, right=None):
        self.val, self.left, self.right = val, left, right


def paths(n):
    if not n:
        return []
    if not n.left and not n.right:
        return [[n.val]]
    return [[n.val] + p for p in paths(n.left) + paths(n.right)]


if __name__ == "__main__":
    assert paths(Node(1, Node(2, None, Node(5)), Node(3))) == [[1, 2, 5], [1, 3]]
    print("ok")
