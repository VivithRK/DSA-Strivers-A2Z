class Node:
    def __init__(self, val, next=None, random=None):
        self.val, self.next, self.random = val, next, random


def copy_list(head):
    copy, n = {None: None}, head
    while n:
        copy[n] = Node(n.val)
        n = n.next
    for old, new in copy.items():
        if old:
            new.next, new.random = copy[old.next], copy[old.random]
    return copy[head]


if __name__ == "__main__":
    b = Node(2)
    a = Node(1, b, b)
    b.random = b
    c = copy_list(a)
    assert c is not a and c.next is not b
    assert c.random is c.next and c.next.random is c.next
    print("ok")
