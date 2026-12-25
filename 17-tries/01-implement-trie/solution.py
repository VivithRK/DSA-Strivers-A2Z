class Trie:
    def __init__(self):
        self.root = {}

    def insert(self, s):
        n = self.root
        for c in s:
            n = n.setdefault(c, {})
        n["$"] = True

    def _walk(self, s):
        n = self.root
        for c in s:
            n = n.get(c)
            if n is None:
                return None
        return n

    def search(self, s):
        n = self._walk(s)
        return n is not None and "$" in n

    def starts_with(self, s):
        return self._walk(s) is not None


if __name__ == "__main__":
    t = Trie()
    t.insert("apple")
    assert t.search("apple") and not t.search("app")
    assert t.starts_with("app") and not t.starts_with("b")
    print("ok")
