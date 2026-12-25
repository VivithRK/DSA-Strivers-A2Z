class Node:
    def __init__(self, val, next=None):
        self.val, self.next = val, next


def intersection(a, b):
    p, q = a, b
    while p is not q:
        p = p.next if p else b
        q = q.next if q else a
    return p


if __name__ == "__main__":
    s = Node(9)
    a = Node(1, Node(2, s))
    assert intersection(a, Node(5, s)) is s
    assert intersection(a, Node(7)) is None
    print("ok")
