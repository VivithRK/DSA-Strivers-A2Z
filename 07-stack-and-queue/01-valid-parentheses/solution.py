def is_valid(s):
    closer, st = {"(": ")", "[": "]", "{": "}"}, []
    for c in s:
        if c in closer:
            st.append(closer[c])
        elif not st or st.pop() != c:
            return False
    return not st


if __name__ == "__main__":
    assert is_valid("{[]()}")
    assert not any(map(is_valid, ["(]", "((", ")"]))
    print("ok")
