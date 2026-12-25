class Node:
    def __init__(self, val, next=None):
        self.val, self.next = val, next


def odd_even(head):
    if not head:
        return head
    odd, even = head, head.next
    even_head = even
    while even and even.next:
        odd.next = even.next
        odd = odd.next
        even.next = odd.next
        even = even.next
    odd.next = even_head
    return head


if __name__ == "__main__":
    h, out = odd_even(Node(1, Node(2, Node(3, Node(4))))), []
    while h:
        out.append(h.val)
        h = h.next
    assert out == [1, 3, 2, 4]
    print("ok")
