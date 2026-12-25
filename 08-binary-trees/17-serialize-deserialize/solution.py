class Node:
    def __init__(self, val, left=None, right=None):
        self.val, self.left, self.right = val, left, right


def serialize(n):
    return f"{n.val} {serialize(n.left)} {serialize(n.right)}" if n else "#"


def deserialize(s):
    it = iter(s.split())

    def read():
        t = next(it)
        return None if t == "#" else Node(int(t), read(), read())

    return read()


if __name__ == "__main__":
    s = serialize(Node(1, Node(2, None, Node(-3))))
    assert s == "1 2 # -3 # # #" and serialize(deserialize(s)) == s
    print("ok")
