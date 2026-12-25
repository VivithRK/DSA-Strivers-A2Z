class Node:
    def __init__(self, val, next=None):
        self.val, self.next = val, next


def middle(head):
    slow = fast = head
    while fast and fast.next:
        slow, fast = slow.next, fast.next.next
    return slow


if __name__ == "__main__":
    a = Node(1, Node(2, Node(3, Node(4))))
    assert middle(a).val == 3 and middle(a.next).val == 3
    print("ok")
