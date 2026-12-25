from itertools import product

KEYS = ["", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"]


def letter_combinations(digits):
    if not digits:
        return []
    return ["".join(p) for p in product(*(KEYS[int(d)] for d in digits))]


if __name__ == "__main__":
    assert len(letter_combinations("23")) == 9 and letter_combinations("23")[1] == "ae"
    assert letter_combinations("") == []
    print("ok")
