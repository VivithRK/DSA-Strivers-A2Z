def z_function(s):
    n, l, r = len(s), 0, 0
    z = [0] * n
    for i in range(1, n):
        if i < r:
            z[i] = min(r - i, z[i - l])
        while i + z[i] < n and s[z[i]] == s[i + z[i]]:
            z[i] += 1
        if i + z[i] > r:
            l, r = i, i + z[i]
    return z


if __name__ == "__main__":
    assert z_function("aabxaab") == [0, 1, 0, 0, 3, 1, 0]
    print("ok")
