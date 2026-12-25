def eval_postfix(tokens):
    ops = {"+": lambda a, b: a + b, "-": lambda a, b: a - b,
           "*": lambda a, b: a * b, "/": lambda a, b: int(a / b)}
    st = []
    for t in tokens:
        if t in ops:
            b, a = st.pop(), st.pop()
            st.append(ops[t](a, b))
        else:
            st.append(int(t))
    return st[0]


if __name__ == "__main__":
    assert eval_postfix(["4", "13", "5", "/", "+"]) == 6 and eval_postfix(["-7", "2", "/"]) == -3
    print("ok")
