from collections import defaultdict


def group_anagrams(words):
    groups = defaultdict(list)
    for w in words:
        groups["".join(sorted(w))].append(w)
    return list(groups.values())


if __name__ == "__main__":
    assert group_anagrams(["eat", "tan", "tea", "bat"]) == [["eat", "tea"], ["tan"], ["bat"]]
    print("ok")
