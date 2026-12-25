class Node:
    def __init__(self, val, next=None):
        self.val, self.next = val, next


def add_two(a, b):
    dummy = tail = Node(0)
    carry = 0
    while a or b or carry:
        if a:
            carry, a = carry + a.val, a.next
        if b:
            carry, b = carry + b.val, b.next
        tail.next = tail = Node(carry % 10)
        carry //= 10
    return dummy.next


if __name__ == "__main__":
    s = add_two(Node(9, Node(9)), Node(1))
    assert (s.val, s.next.val, s.next.next.val) == (0, 0, 1)
    print("ok")
