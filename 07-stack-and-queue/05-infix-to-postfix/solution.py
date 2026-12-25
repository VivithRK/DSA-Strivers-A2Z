def to_postfix(s):
    prec = {"^": 3, "*": 2, "/": 2, "+": 1, "-": 1, "(": 0}
    out, st = [], []
    for c in s:
        if c.isalnum():
            out.append(c)
        elif c == "(":
            st.append(c)
        elif c == ")":
            while st[-1] != "(":
                out.append(st.pop())
            st.pop()
        else:
            while st and (prec[st[-1]] > prec[c] or prec[st[-1]] == prec[c] and c != "^"):
                out.append(st.pop())
            st.append(c)
    return "".join(out + st[::-1])


if __name__ == "__main__":
    assert to_postfix("a+b*(c-d)") == "abcd-*+"
    assert to_postfix("a^b^c-d") == "abc^^d-"
    print("ok")
