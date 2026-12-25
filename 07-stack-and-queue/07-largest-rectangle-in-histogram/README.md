# Largest Rectangle in Histogram

**Difficulty:** 🔴 Hard | [Practice](https://leetcode.com/problems/largest-rectangle-in-histogram/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the area of the largest rectangle that fits under a histogram of unit-width bars.

## How to solve it

The best rectangle is as tall as some bar and extends until a shorter bar on each side. Keep a stack of indices with increasing heights. When a shorter bar arrives, the popped bar's right limit is the current index and its left limit is the new stack top. A final bar of height 0 empties the stack.

## Complexity

Time O(n), space O(n).

## Similar problems

- Maximal Rectangle (LeetCode 85): one histogram per row
- Sum of Subarray Minimums (LeetCode 907)
