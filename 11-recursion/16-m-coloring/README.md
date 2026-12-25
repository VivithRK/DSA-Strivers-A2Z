# M-Coloring Problem

**Difficulty:** 🟡 Medium | [Practice](https://www.geeksforgeeks.org/problems/m-coloring-problem-1587115620/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Decide whether a graph's nodes can be coloured with `m` colours so that no edge joins equal colours.

## How to solve it

Colour nodes one at a time. For each, try every colour not used by a neighbour already coloured, recurse, and backtrack on failure. For `m = 2` a bipartite check is much faster.

## Complexity

Time O(m^n) in the worst case, recursion depth O(n).

## Similar problems

- Is Graph Bipartite? (LeetCode 785)
