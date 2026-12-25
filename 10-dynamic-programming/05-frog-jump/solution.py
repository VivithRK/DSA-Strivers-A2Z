def frog_jump(h):
    prev2 = prev = 0
    for i in range(1, len(h)):
        cur = prev + abs(h[i] - h[i - 1])
        if i > 1:
            cur = min(cur, prev2 + abs(h[i] - h[i - 2]))
        prev2, prev = prev, cur
    return prev


if __name__ == "__main__":
    assert frog_jump([20, 30, 40, 20]) == 20 and frog_jump([7]) == 0
    print("ok")
