class Node:
    def __init__(self, val, next=None):
        self.val, self.next = val, next


def remove_nth(head, n):
    dummy = front = back = Node(0, head)
    for _ in range(n):
        front = front.next
    while front.next:
        front, back = front.next, back.next
    back.next = back.next.next
    return dummy.next


if __name__ == "__main__":
    a = remove_nth(Node(1, Node(2, Node(3))), 2)
    assert (a.val, a.next.val, a.next.next) == (1, 3, None)
    assert remove_nth(a, 2).val == 3
    print("ok")
