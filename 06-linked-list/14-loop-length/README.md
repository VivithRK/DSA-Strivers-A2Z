# Length of a Loop

**Difficulty:** 🟡 Medium | [Practice](https://www.geeksforgeeks.org/problems/find-length-of-loop/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Return the number of nodes in a linked list's cycle, or 0 if it has none.

## How to solve it

Slow and fast pointers meet somewhere inside any cycle. From there, walk around once until returning to the same node and count the steps.

## Complexity

Time O(n), space O(1).

## Similar problems

- Find the Start of a Cycle (LeetCode 142)
