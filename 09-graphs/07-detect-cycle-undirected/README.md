# Detect a Cycle in an Undirected Graph

**Difficulty:** 🟡 Medium | [Practice](https://www.geeksforgeeks.org/problems/detect-cycle-in-an-undirected-graph/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Decide whether a simple undirected graph contains a cycle.

## How to solve it

Search from each unvisited node, remembering the parent of each. Meeting a visited node other than the parent means there are two routes to it, which is a cycle.

## Complexity

Time O(V + E), space O(V).

## Similar problems

- Redundant Connection (LeetCode 684)
- Course Schedule (LeetCode 207): the directed version
