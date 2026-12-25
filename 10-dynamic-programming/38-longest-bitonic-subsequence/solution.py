def longest_bitonic(a):
    def lis_ending(a):
        length = []
        for i, x in enumerate(a):
            length.append(1 + max((length[j] for j in range(i) if a[j] < x), default=0))
        return length

    return max(u + d - 1 for u, d in zip(lis_ending(a), lis_ending(a[::-1])[::-1]))


if __name__ == "__main__":
    assert longest_bitonic([1, 11, 2, 10, 4, 5, 2, 1]) == 6
    print("ok")
