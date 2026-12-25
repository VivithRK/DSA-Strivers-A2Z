def target_sum(a, target):
    total = sum(a)
    if abs(target) > total or (total + target) % 2:
        return 0
    ways = [1] + [0] * ((total + target) // 2)
    for x in a:
        for s in range(len(ways) - 1, x - 1, -1):
            ways[s] += ways[s - x]
    return ways[-1]


if __name__ == "__main__":
    assert target_sum([1] * 5, 3) == 5 and target_sum([0, 1], 1) == 2 and target_sum([1], 2) == 0
    print("ok")
