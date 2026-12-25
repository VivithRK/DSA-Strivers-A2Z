# Find Eventual Safe States

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/find-eventual-safe-states/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

In a directed graph, list the nodes from which every path ends at a node with no outgoing edges.

## How to solve it

A node is unsafe exactly when it can reach a cycle. Use DFS with three states: unvisited, in progress, and safe. Reaching an in-progress node is a cycle, and nodes on the way to it stay in progress permanently, marking them unsafe.

## Complexity

Time O(V + E), space O(V).

## Similar problems

- Course Schedule (LeetCode 207)
