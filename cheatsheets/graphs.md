# Graphs Cheatsheet

## Which algorithm?

| Clue | Use | Time |
|---|---|---|
| Connected groups, flood fill | DFS or BFS | O(V + E) |
| Fewest steps, all edges equal | BFS | O(V + E) |
| Spread from many sources at once | Multi-source BFS | O(V + E) |
| Weights are 0 or 1 | 0-1 BFS with a deque | O(V + E) |
| Shortest path, weights >= 0 | Dijkstra | O((V + E) log V) |
| Negative weights or cycles | Bellman-Ford | O(VE) |
| All pairs, small V | Floyd-Warshall | O(V^3) |
| Ordering with prerequisites | Topological sort | O(V + E) |
| Groups merging over time | Disjoint set union | almost O(1) each |
| Cheapest way to connect everything | Kruskal or Prim | O(E log E) |
| Critical edges or nodes | Tarjan low-link | O(V + E) |

## Cycle detection

- **Undirected:** a visited neighbour that is not your parent means a cycle.
- **Directed:** a neighbour on the current recursion path means a cycle, or Kahn's algorithm takes fewer than V nodes.

## Disjoint set union

```python
parent, size = list(range(n)), [1] * n

def find(x):
    while parent[x] != x:
        parent[x] = parent[parent[x]]
        x = parent[x]
    return x

def union(a, b):
    a, b = find(a), find(b)
    if a == b:
        return False
    if size[a] < size[b]:
        a, b = b, a
    parent[b] = a
    size[a] += size[b]
    return True
```

## Common mistakes

- In BFS, mark nodes when they are **pushed**, not popped, or they are queued repeatedly.
- Loop over every node as a start: the graph may be disconnected.
- Dijkstra is wrong with negative edges.
- Add undirected edges in both directions.

<!-- progress -->
## Practice by difficulty

### 🟡 Medium (3)

- [Number of Islands](../09-graphs/01-number-of-islands/README.md)
- [Course Schedule (Topological Sort)](../09-graphs/02-course-schedule/README.md)
- [Dijkstra's Shortest Path](../09-graphs/03-dijkstra/README.md)
<!-- /progress -->
