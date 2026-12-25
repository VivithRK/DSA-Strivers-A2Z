def total_fruit(a):
    cnt, l, best = {}, 0, 0
    for r, x in enumerate(a):
        cnt[x] = cnt.get(x, 0) + 1
        while len(cnt) > 2:
            cnt[a[l]] -= 1
            if not cnt[a[l]]:
                del cnt[a[l]]
            l += 1
        best = max(best, r - l + 1)
    return best


if __name__ == "__main__":
    assert total_fruit([1, 2, 3, 2, 2]) == 4
    print("ok")
