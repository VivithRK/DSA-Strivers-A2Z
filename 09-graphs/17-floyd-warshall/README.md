# Floyd-Warshall

**Difficulty:** 🟡 Medium | [Practice](https://www.geeksforgeeks.org/problems/implementing-floyd-warshall2042/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the shortest distance between every pair of nodes from a matrix in which a large value means "no edge".

## How to solve it

Allow intermediate nodes one at a time. When node `k` becomes available, a route from `i` to `j` either ignores it or goes `i -> k -> j`. The loop over `k` must be the **outermost**.

## Complexity

Time O(V^3), space O(1) extra.

## Similar problems

- Find the City With the Fewest Reachable Neighbours (LeetCode 1334)
