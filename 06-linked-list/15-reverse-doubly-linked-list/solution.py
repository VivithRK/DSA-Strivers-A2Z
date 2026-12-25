class DNode:
    def __init__(self, val):
        self.val, self.prev, self.next = val, None, None


def reverse_doubly(n):
    head = n
    while n:
        head = n
        n.prev, n.next = n.next, n.prev
        n = n.prev
    return head


if __name__ == "__main__":
    a, b = DNode(1), DNode(2)
    a.next, b.prev = b, a
    assert reverse_doubly(a) is b and b.next is a and a.prev is b and a.next is None
    print("ok")
