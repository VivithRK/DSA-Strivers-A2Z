class Node:
    def __init__(self, val, left=None, right=None):
        self.val, self.left, self.right = val, left, right


def kth_smallest(n, k):
    st = []
    while True:
        while n:
            st.append(n)
            n = n.left
        n = st.pop()
        k -= 1
        if k == 0:
            return n.val
        n = n.right


if __name__ == "__main__":
    a = Node(3, Node(1, None, Node(2)), Node(4))
    assert [kth_smallest(a, k) for k in range(1, 5)] == [1, 2, 3, 4]
    print("ok")
