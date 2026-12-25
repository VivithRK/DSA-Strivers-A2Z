from collections import Counter


class CountTrie:
    """A map keyed by prefix plays the role of the trie's nodes."""

    def __init__(self):
        self.passing, self.ending = Counter(), Counter()

    def _change(self, s, d):
        for i in range(1, len(s) + 1):
            self.passing[s[:i]] += d
        self.ending[s] += d

    def insert(self, s):
        self._change(s, 1)

    def erase(self, s):
        if self.ending[s]:
            self._change(s, -1)

    def count_word(self, s):
        return self.ending[s]

    def count_prefix(self, s):
        return self.passing[s]


if __name__ == "__main__":
    t = CountTrie()
    for w in ("app", "app", "apple"):
        t.insert(w)
    assert t.count_word("app") == 2 and t.count_prefix("ap") == 3
    t.erase("app")
    t.erase("nothing")
    assert t.count_word("app") == 1 and t.count_prefix("app") == 2
    print("ok")
