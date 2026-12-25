class Node:
    def __init__(self, val, next=None):
        self.val, self.next = val, next


def is_palindrome(head):
    slow = fast = head
    while fast and fast.next:
        slow, fast = slow.next, fast.next.next
    prev = None
    while slow:
        slow.next, prev, slow = prev, slow, slow.next
    while prev:
        if prev.val != head.val:
            return False
        prev, head = prev.next, head.next
    return True


if __name__ == "__main__":
    assert is_palindrome(Node(1, Node(2, Node(1))))
    assert not is_palindrome(Node(1, Node(2)))
    print("ok")
