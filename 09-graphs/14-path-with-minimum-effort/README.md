# Path With Minimum Effort

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/path-with-minimum-effort/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Cross a height grid from the top-left to the bottom-right so that the largest single height change on the route is as small as possible.

## How to solve it

Use Dijkstra with a different path cost: the **maximum** step rather than the sum. Extending a route never lowers that cost, which is all Dijkstra needs. The first time the goal is taken from the heap, its cost is final.

## Complexity

Time O(cells x log cells), space O(cells).

## Similar problems

- Swim in Rising Water (LeetCode 778)
- Dijkstra's Shortest Path
