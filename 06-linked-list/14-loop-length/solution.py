class Node:
    def __init__(self, val, next=None):
        self.val, self.next = val, next


def loop_length(head):
    slow = fast = head
    while fast and fast.next:
        slow, fast = slow.next, fast.next.next
        if slow is fast:
            n, fast = 1, slow.next
            while fast is not slow:
                n, fast = n + 1, fast.next
            return n
    return 0


if __name__ == "__main__":
    c = Node(3)
    b = Node(2, c)
    a = Node(1, b)
    assert loop_length(a) == 0
    c.next = b
    assert loop_length(a) == 2
    print("ok")
