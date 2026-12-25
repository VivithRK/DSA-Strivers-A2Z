class Node:
    def __init__(self, val, next=None):
        self.val, self.next = val, next


def reverse_k(head, k):
    dummy = before = Node(0, head)
    while True:
        end = before
        for _ in range(k):
            end = end.next
            if not end:
                return dummy.next
        first, after = before.next, end.next
        prev, cur = after, first
        while cur is not after:
            cur.next, prev, cur = prev, cur, cur.next
        before.next, before = prev, first


if __name__ == "__main__":
    h, out = reverse_k(Node(1, Node(2, Node(3, Node(4, Node(5))))), 2), []
    while h:
        out.append(h.val)
        h = h.next
    assert out == [2, 1, 4, 3, 5]
    print("ok")
