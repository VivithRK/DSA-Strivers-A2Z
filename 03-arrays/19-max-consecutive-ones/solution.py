def max_ones(a):
    run = best = 0
    for x in a:
        run = run + 1 if x else 0
        best = max(best, run)
    return best


if __name__ == "__main__":
    assert max_ones([1, 1, 0, 1, 1, 1]) == 3 and max_ones([0]) == 0
    print("ok")
