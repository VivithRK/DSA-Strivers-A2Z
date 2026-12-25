def job_sequencing(jobs):  # (profit, deadline)
    slot = list(range(max((d for _, d in jobs), default=0) + 1))

    def find(t):
        while slot[t] != t:
            slot[t] = slot[slot[t]]
            t = slot[t]
        return t

    count = total = 0
    for profit, deadline in sorted(jobs, reverse=True):
        t = find(deadline)
        if t:
            slot[t] = t - 1
            count, total = count + 1, total + profit
    return count, total


if __name__ == "__main__":
    assert job_sequencing([(20, 4), (10, 1), (40, 1), (30, 1)]) == (2, 60)
    print("ok")
