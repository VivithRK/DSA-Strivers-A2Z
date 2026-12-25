class Node:
    def __init__(self, val, left=None, right=None):
        self.val, self.left, self.right = val, left, right


def two_sum_bst(root, k):
    seen, st = set(), [root]
    while st:
        n = st.pop()
        if n:
            if k - n.val in seen:
                return True
            seen.add(n.val)
            st += [n.left, n.right]
    return False


if __name__ == "__main__":
    a = Node(5, Node(3), Node(8))
    assert two_sum_bst(a, 11) and not two_sum_bst(a, 10)
    print("ok")
