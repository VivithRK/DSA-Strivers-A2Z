class Node:
    def __init__(self, val, next=None):
        self.val, self.next = val, next


def sort_list(head):
    if not head or not head.next:
        return head
    slow, fast = head, head.next
    while fast and fast.next:
        slow, fast = slow.next, fast.next.next
    b, slow.next = slow.next, None
    a, b = sort_list(head), sort_list(b)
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
    h, out = sort_list(Node(4, Node(2, Node(1, Node(3))))), []
    while h:
        out.append(h.val)
        h = h.next
    assert out == [1, 2, 3, 4]
    print("ok")
