# Minimum Spanning Tree (Prim)

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/min-cost-to-connect-all-points/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Connect all points as cheaply as possible, where joining two costs their Manhattan distance.

## How to solve it

Grow one tree, always adding the outside point closest to it. Every pair of points is a possible edge, so a simple array of current distances beats a heap here.

## Complexity

Time O(n^2), space O(n).

## Similar problems

- Minimum Spanning Tree (Kruskal)
