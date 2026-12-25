class Node:
    def __init__(self, val, next=None):
        self.val, self.next = val, next


def rotate_list(head, k):
    if not head:
        return head
    n, tail = 1, head
    while tail.next:
        n, tail = n + 1, tail.next
    tail.next = head
    for _ in range(n - k % n):
        tail = tail.next
    head, tail.next = tail.next, None
    return head


if __name__ == "__main__":
    h, out = rotate_list(Node(1, Node(2, Node(3))), 4), []
    while h:
        out.append(h.val)
        h = h.next
    assert out == [3, 1, 2]
    print("ok")
