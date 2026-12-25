def string_chain(words):
    length = {}
    for w in sorted(words, key=len):
        length[w] = 1 + max(length.get(w[:i] + w[i + 1:], 0) for i in range(len(w)))
    return max(length.values())


if __name__ == "__main__":
    assert string_chain(["a", "b", "ba", "bca", "bda", "bdca"]) == 4
    print("ok")
