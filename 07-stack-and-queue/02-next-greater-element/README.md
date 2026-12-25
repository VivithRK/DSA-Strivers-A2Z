# Next Greater Element

**Difficulty:** 🟡 Medium | [Practice](https://www.geeksforgeeks.org/problems/next-larger-element-1587115620/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

For each element, find the first larger value to its right, or -1.

## How to solve it

Keep a stack of indices still waiting for an answer; their values never increase from bottom to top. A new value answers every waiting index with a smaller value, so pop those and record it. Each index is pushed and popped at most once, so the total work is linear.

## Complexity

Time O(n), space O(n).

## Similar problems

- Daily Temperatures (LeetCode 739)
- Next Greater Element II (LeetCode 503)
- Largest Rectangle in Histogram (LeetCode 84)
