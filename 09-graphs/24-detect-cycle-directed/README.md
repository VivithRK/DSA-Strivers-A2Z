# Detect a Cycle in a Directed Graph

**Difficulty:** 🟡 Medium | [Practice](https://www.geeksforgeeks.org/problems/detect-cycle-in-a-directed-graph/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Decide whether a directed graph contains a cycle.

## How to solve it

A visited node is not enough evidence, since two routes may share an endpoint. The node must be on the **current** DFS path. Use three states: new, on the path, finished.

## Complexity

Time O(V + E), space O(V).

## Similar problems

- Course Schedule (LeetCode 207)
