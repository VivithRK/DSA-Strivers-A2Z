def collide(a):
    st = []
    for x in a:
        alive = True
        while alive and x < 0 and st and st[-1] > 0:
            alive = st[-1] < -x
            if st[-1] <= -x:
                st.pop()
        if alive:
            st.append(x)
    return st


if __name__ == "__main__":
    assert collide([5, 10, -5]) == [5, 10]
    assert collide([8, -8]) == []
    assert collide([10, 2, -5]) == [10]
    print("ok")
