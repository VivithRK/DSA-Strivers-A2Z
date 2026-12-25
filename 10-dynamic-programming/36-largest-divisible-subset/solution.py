def divisible_subset(a):
    chains = []
    for x in sorted(a):
        best = max((c for c in chains if x % c[-1] == 0), key=len, default=[])
        chains.append(best + [x])
    return max(chains, key=len)


if __name__ == "__main__":
    assert divisible_subset([8, 3, 1, 2, 4]) == [1, 2, 4, 8]
    print("ok")
