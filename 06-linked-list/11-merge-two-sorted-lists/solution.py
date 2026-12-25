class Node:
    def __init__(self, val, next=None):
        self.val, self.next = val, next


def merge_lists(a, b):
    dummy = tail = Node(0)
    while a and b:
        if a.val <= b.val:
            tail.next, a = a, a.next
        else:
            tail.next, b = b, b.next
        tail = tail.next
    tail.next = a or b
    return dummy.next


if __name__ == "__main__":
    h, out = merge_lists(Node(1, Node(4)), Node(2, Node(5))), []
    while h:
        out.append(h.val)
        h = h.next
    assert out == [1, 2, 4, 5]
    print("ok")
