# Articulation Points

**Difficulty:** 🔴 Hard | [Practice](https://www.geeksforgeeks.org/problems/articulation-point2616/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the nodes whose removal disconnects a connected undirected graph.

## How to solve it

Use the visit times and `low` values from the bridge algorithm. A non-root node `u` is critical if some child has `low[child] >= time[u]`, meaning that child cannot get above `u` without it. The root is critical only if it has two or more DFS children.

## Complexity

Time O(V + E), space O(V).

## Similar problems

- Critical Connections (LeetCode 1192)
