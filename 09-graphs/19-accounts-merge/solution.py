from collections import defaultdict


def merge_accounts(acc):
    p, owner = list(range(len(acc))), {}

    def find(x):
        while p[x] != x:
            p[x] = p[p[x]]
            x = p[x]
        return x

    for i, (_, *emails) in enumerate(acc):
        for e in emails:
            p[find(i)] = find(owner.setdefault(e, i))
    groups = defaultdict(list)
    for e, i in owner.items():
        groups[find(i)].append(e)
    return [[acc[i][0]] + sorted(es) for i, es in groups.items()]


if __name__ == "__main__":
    r = merge_accounts([["Ana", "a", "b"], ["Ana", "c"], ["Ana", "b", "d"]])
    assert sorted(r) == [["Ana", "a", "b", "d"], ["Ana", "c"]]
    print("ok")
