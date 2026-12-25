def course_order(n, pre):
    adj, indeg = [[] for _ in range(n)], [0] * n
    for a, b in pre:
        adj[b].append(a)
        indeg[a] += 1
    order = [i for i in range(n) if not indeg[i]]
    for u in order:  # the list grows while we iterate, acting as a queue
        for v in adj[u]:
            indeg[v] -= 1
            if not indeg[v]:
                order.append(v)
    return order if len(order) == n else []


if __name__ == "__main__":
    assert course_order(3, [[1, 0], [2, 1]]) == [0, 1, 2]
    assert course_order(2, [[1, 0], [0, 1]]) == []
    print("ok")
