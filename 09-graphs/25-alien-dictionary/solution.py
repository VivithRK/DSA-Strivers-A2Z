def alien_order(words):
    nxt = {c: set() for w in words for c in w}
    for a, b in zip(words, words[1:]):
        for x, y in zip(a, b):
            if x != y:
                nxt[x].add(y)
                break
        else:
            if len(a) > len(b):
                return ""
    indeg = {c: sum(c in s for s in nxt.values()) for c in nxt}
    order = sorted(c for c in nxt if not indeg[c])
    for c in order:
        for d in sorted(nxt[c]):
            indeg[d] -= 1
            if not indeg[d]:
                order.append(d)
    return "".join(order) if len(order) == len(nxt) else ""


if __name__ == "__main__":
    assert alien_order(["baa", "abcd", "abca", "cab", "cad"]) == "bdac"
    assert alien_order(["ab", "a"]) == "" and alien_order(["a", "b", "a"]) == ""
    print("ok")
