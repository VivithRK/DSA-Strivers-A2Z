# Bellman-Ford

**Difficulty:** 🟡 Medium | [Practice](https://www.geeksforgeeks.org/problems/distance-from-the-source-bellman-ford-algorithm/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find shortest distances from a source when edge weights may be negative, or report a reachable negative cycle.

## How to solve it

A shortest route without a cycle has at most V - 1 edges, so relaxing every edge V - 1 times is enough. If another pass still improves something, a negative cycle exists. The function returns an empty list in that case.

## Complexity

Time O(VE), space O(V).

## Similar problems

- Dijkstra's Shortest Path
- Floyd-Warshall
