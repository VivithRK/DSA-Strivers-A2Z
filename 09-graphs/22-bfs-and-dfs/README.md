# BFS and DFS Traversal

**Difficulty:** 🟢 Easy | [Practice](https://www.geeksforgeeks.org/problems/bfs-traversal-of-graph/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Visit every node reachable from node 0, breadth-first and depth-first.

## How to solve it

BFS takes nodes from a queue, so it finishes each distance before the next. DFS follows one route as deep as it can before backtracking. In both, a visited mark stops cycles from looping forever.

## Complexity

Time O(V + E), space O(V).

## Similar problems

- Number of Provinces (LeetCode 547)
