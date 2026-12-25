# Strongly Connected Components (Kosaraju)

**Difficulty:** 🔴 Hard | [Practice](https://www.geeksforgeeks.org/problems/strongly-connected-components-kosarajus-algo/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Count the maximal groups of a directed graph in which every node can reach every other.

## How to solve it

Reversing all edges leaves the components unchanged but reverses the links between them. First record nodes in order of DFS finishing time. Then, on the reversed graph, search from the latest finisher first; each search stays within a single component.

## Complexity

Time O(V + E), space O(V + E).

## Similar problems

- Tarjan's algorithm: finds them in one pass
- Critical Connections (LeetCode 1192)
