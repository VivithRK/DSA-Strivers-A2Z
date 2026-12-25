class Node:
    def __init__(self, val, left=None, right=None):
        self.val, self.left, self.right = val, left, right


def distance_k(root, target, k):
    up, st = {root: None}, [root]
    while st:
        n = st.pop()
        for m in (n.left, n.right):
            if m:
                up[m] = n
                st.append(m)
    seen, cur = {None, target}, {target}
    for _ in range(k):
        cur = {m for n in cur for m in (n.left, n.right, up[n])} - seen
        seen |= cur
    return sorted(n.val for n in cur)


if __name__ == "__main__":
    b = Node(5, Node(6), Node(2))
    a = Node(3, b, Node(1))
    assert distance_k(a, b, 1) == [2, 3, 6] and distance_k(a, b, 2) == [1]
    print("ok")
