def ship_capacity(w, days):
    def needed(cap):
        used, load = 1, 0
        for x in w:
            if load + x > cap:
                used, load = used + 1, 0
            load += x
        return used

    lo, hi = max(w), sum(w)
    while lo < hi:
        mid = (lo + hi) // 2
        if needed(mid) <= days:
            hi = mid
        else:
            lo = mid + 1
    return lo


if __name__ == "__main__":
    assert ship_capacity(list(range(1, 11)), 5) == 15
    print("ok")
