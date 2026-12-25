def longest_buildable(words):
    good, best = {""}, ""
    for w in sorted(words):
        if w[:-1] in good:
            good.add(w)
            if len(w) > len(best):
                best = w
    return best


if __name__ == "__main__":
    assert longest_buildable(["a", "banana", "app", "appl", "ap", "apply", "apple"]) == "apple"
    print("ok")
