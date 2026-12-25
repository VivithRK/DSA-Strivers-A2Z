# Shortest Path in a DAG

**Difficulty:** 🟡 Medium | [Practice](https://www.geeksforgeeks.org/problems/shortest-path-in-undirected-graph/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find shortest distances from node 0 in a weighted directed acyclic graph, with -1 for unreachable nodes. Weights are non-negative here.

## How to solve it

In topological order, every route into a node has been considered before the node is processed. So relaxing each edge once is enough, with no heap. Unlike Dijkstra, the method also works with negative weights.

## Complexity

Time O(V + E), space O(V).

## Similar problems

- Dijkstra's Shortest Path
- Course Schedule II (LeetCode 210)
