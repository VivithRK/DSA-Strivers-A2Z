from collections import deque


def ladder_length(begin, end, words):
    left, q = set(words) - {begin}, deque([(begin, 1)])
    while q:
        w, steps = q.popleft()
        if w == end:
            return steps
        for i in range(len(w)):
            for c in "abcdefghijklmnopqrstuvwxyz":
                x = w[:i] + c + w[i + 1:]
                if x in left:
                    left.remove(x)
                    q.append((x, steps + 1))
    return 0


if __name__ == "__main__":
    assert ladder_length("hit", "cog", ["hot", "dot", "dog", "lot", "log", "cog"]) == 5
    assert ladder_length("hit", "cog", ["hot", "dot"]) == 0
    print("ok")
