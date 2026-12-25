from collections import OrderedDict, defaultdict


class LFUCache:
    def __init__(self, capacity):
        self.cap, self.low = capacity, 0
        self.count, self.groups = {}, defaultdict(OrderedDict)

    def _touch(self, key, value=None):
        c = self.count[key]
        old = self.groups[c].pop(key)
        if not self.groups[c] and self.low == c:
            self.low += 1
        self.count[key] = c + 1
        self.groups[c + 1][key] = old if value is None else value
        return self.groups[c + 1][key]

    def get(self, key):
        return self._touch(key) if key in self.count else -1

    def put(self, key, value):
        if self.cap <= 0:
            return
        if key in self.count:
            self._touch(key, value)
            return
        if len(self.count) == self.cap:
            old, _ = self.groups[self.low].popitem(last=False)
            del self.count[old]
        self.low = self.count[key] = 1
        self.groups[1][key] = value


if __name__ == "__main__":
    c = LFUCache(2)
    c.put(1, 1)
    c.put(2, 2)
    assert c.get(1) == 1
    c.put(3, 3)
    assert c.get(2) == -1 and c.get(3) == 3
    c.put(4, 4)
    assert [c.get(k) for k in (1, 3, 4)] == [-1, 3, 4]
    print("ok")
