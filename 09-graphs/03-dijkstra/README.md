# Dijkstra's Shortest Path

**Difficulty:** 🟡 Medium | [Practice](https://www.geeksforgeeks.org/problems/implementing-dijkstra-set-1-adjacency-matrix/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the shortest distance from a source to every node in a graph with non-negative edge weights. Unreachable nodes get -1.

## How to solve it

Always settle the closest unsettled node, taken from a min-heap. With no negative edges, no later route can improve on it. Relax its edges and push any improved distances. Old heap entries are not removed, just skipped when their distance is out of date.

## Complexity

Time O((V + E) log V), space O(V + E).

## Similar problems

- Network Delay Time (LeetCode 743)
- Path With Minimum Effort (LeetCode 1631)
- Bellman-Ford: needed when edges can be negative
