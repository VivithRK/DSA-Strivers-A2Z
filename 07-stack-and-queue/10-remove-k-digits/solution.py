def remove_digits(num, k):
    st = []
    for c in num:
        while k and st and st[-1] > c:
            st.pop()
            k -= 1
        st.append(c)
    return "".join(st[:len(st) - k]).lstrip("0") or "0"


if __name__ == "__main__":
    assert remove_digits("1432219", 3) == "1219" and remove_digits("10200", 1) == "200"
    assert remove_digits("10", 2) == "0"
    print("ok")
