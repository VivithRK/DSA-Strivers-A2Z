class Node:
    def __init__(self, val, next=None):
        self.val, self.next = val, next


def reverse_list(head):
    prev = None
    while head:
        head.next, prev, head = prev, head, head.next
    return prev


if __name__ == "__main__":
    h, out = reverse_list(Node(1, Node(2, Node(3)))), []
    while h:
        out.append(h.val)
        h = h.next
    assert out == [3, 2, 1]
    assert reverse_list(None) is None
    print("ok")
