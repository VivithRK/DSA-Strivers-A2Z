# Critical Connections (Bridges)

**Difficulty:** 🔴 Hard | [Practice](https://leetcode.com/problems/critical-connections-in-a-network/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find every edge whose removal disconnects a connected undirected graph.

## How to solve it

During DFS give each node a visit time, and compute `low`: the earliest time reachable from its subtree using at most one back edge. For a tree edge `u-v`, if `low[v] > time[u]`, the subtree at `v` has no other way back, so the edge is a bridge.

## Complexity

Time O(V + E), space O(V + E).

## Similar problems

- Articulation Points: uses `low[v] >= time[u]`, with a special rule for the root
