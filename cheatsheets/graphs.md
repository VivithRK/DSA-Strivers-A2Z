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

### 🟢 Easy (2)

- [Flood Fill](../09-graphs/05-flood-fill/README.md)
- [BFS and DFS Traversal](../09-graphs/22-bfs-and-dfs/README.md)

### 🟡 Medium (24)

- [Number of Islands](../09-graphs/01-number-of-islands/README.md)
- [Course Schedule (Topological Sort)](../09-graphs/02-course-schedule/README.md)
- [Dijkstra's Shortest Path](../09-graphs/03-dijkstra/README.md)
- [Number of Provinces](../09-graphs/04-number-of-provinces/README.md)
- [Rotting Oranges](../09-graphs/06-rotting-oranges/README.md)
- [Detect a Cycle in an Undirected Graph](../09-graphs/07-detect-cycle-undirected/README.md)
- [01 Matrix (Distance to Nearest Zero)](../09-graphs/08-zero-one-matrix/README.md)
- [Surrounded Regions](../09-graphs/09-surrounded-regions/README.md)
- [Is Graph Bipartite?](../09-graphs/10-is-graph-bipartite/README.md)
- [Find Eventual Safe States](../09-graphs/11-eventual-safe-states/README.md)
- [Shortest Path in Binary Matrix](../09-graphs/13-shortest-path-binary-matrix/README.md)
- [Path With Minimum Effort](../09-graphs/14-path-with-minimum-effort/README.md)
- [Cheapest Flights Within K Stops](../09-graphs/15-cheapest-flights-k-stops/README.md)
- [Bellman-Ford](../09-graphs/16-bellman-ford/README.md)
- [Floyd-Warshall](../09-graphs/17-floyd-warshall/README.md)
- [Minimum Spanning Tree (Kruskal)](../09-graphs/18-kruskal-mst/README.md)
- [Accounts Merge](../09-graphs/19-accounts-merge/README.md)
- [Number of Enclaves](../09-graphs/23-number-of-enclaves/README.md)
- [Detect a Cycle in a Directed Graph](../09-graphs/24-detect-cycle-directed/README.md)
- [Number of Distinct Islands](../09-graphs/26-number-of-distinct-islands/README.md)
- [Shortest Path in a DAG](../09-graphs/27-shortest-path-dag/README.md)
- [Number of Ways to Arrive at Destination](../09-graphs/28-ways-to-arrive/README.md)
- [Minimum Spanning Tree (Prim)](../09-graphs/29-prims-mst/README.md)
- [Operations to Make Network Connected](../09-graphs/30-make-network-connected/README.md)

### 🔴 Hard (7)

- [Word Ladder](../09-graphs/12-word-ladder/README.md)
- [Critical Connections (Bridges)](../09-graphs/20-critical-connections/README.md)
- [Strongly Connected Components (Kosaraju)](../09-graphs/21-strongly-connected-components/README.md)
- [Alien Dictionary](../09-graphs/25-alien-dictionary/README.md)
- [Making a Large Island](../09-graphs/31-making-a-large-island/README.md)
- [Articulation Points](../09-graphs/32-articulation-points/README.md)
- [Swim in Rising Water](../09-graphs/33-swim-in-rising-water/README.md)
<!-- /progress -->
