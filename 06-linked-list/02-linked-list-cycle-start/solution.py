class Node:
    def __init__(self, val, next=None):
        self.val, self.next = val, next


def cycle_start(head):
    slow = fast = head
    while fast and fast.next:
        slow, fast = slow.next, fast.next.next
        if slow is fast:
            slow = head
            while slow is not fast:
                slow, fast = slow.next, fast.next
            return slow
    return None


if __name__ == "__main__":
    d = Node(4)
    b = Node(2, Node(3, d))
    a = Node(1, b)
    assert cycle_start(a) is None
    d.next = b
    assert cycle_start(a) is b
    print("ok")
