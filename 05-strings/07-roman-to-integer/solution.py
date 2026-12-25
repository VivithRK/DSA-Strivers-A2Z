def roman_to_int(s):
    v = [{"I": 1, "V": 5, "X": 10, "L": 50, "C": 100, "D": 500, "M": 1000}[c] for c in s]
    return sum(-x if x < nxt else x for x, nxt in zip(v, v[1:] + [0]))


if __name__ == "__main__":
    assert roman_to_int("MCMXCIV") == 1994 and roman_to_int("III") == 3
    print("ok")
