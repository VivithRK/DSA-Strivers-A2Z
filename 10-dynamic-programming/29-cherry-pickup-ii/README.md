# Cherry Pickup II

**Difficulty:** 🔴 Hard | [Practice](https://leetcode.com/problems/cherry-pickup-ii/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Two robots start in the top corners and move down one row at a time, shifting by at most one column. A shared cell counts once. Maximise the total collected.

## How to solve it

Move both together, since they are always in the same row. The state is the pair of columns. For each new pair, try the nine previous pairs and add the cells' values, counting only one when the columns coincide.

## Complexity

Time O(9 R C^2), space O(C^2).

## Similar problems

- Cherry Pickup (LeetCode 741)
