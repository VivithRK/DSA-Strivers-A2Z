# Minimum Spanning Tree (Kruskal)

**Difficulty:** 🟡 Medium | [Practice](https://www.geeksforgeeks.org/problems/minimum-spanning-tree/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the least total weight of edges that connects every node of a connected undirected graph.

## How to solve it

Go through edges from cheapest to dearest and keep each one that joins two separate groups. The cheapest edge between a group and the rest is always safe to take. A disjoint set answers "same group?" almost instantly.

## Complexity

Time O(E log E), space O(V).

## Similar problems

- Min Cost to Connect All Points (LeetCode 1584)
- Prim's algorithm: grows one tree using a heap
