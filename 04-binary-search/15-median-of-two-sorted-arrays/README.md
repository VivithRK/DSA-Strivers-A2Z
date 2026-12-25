# Median of Two Sorted Arrays

**Difficulty:** 🔴 Hard | [Practice](https://leetcode.com/problems/median-of-two-sorted-arrays/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the median of two sorted arrays combined, without merging them.

## How to solve it

Cut both arrays so that the left parts together hold half of all values. Choosing `i` from the shorter array fixes `j` for the other. The cut is right when each left part's end is at most the other array's right start. If `a`'s left end is too large, move the cut left; otherwise move it right. Use infinities at the edges.

## Complexity

Time O(log min(n, m)), space O(1).

## Similar problems

- Kth Element of Two Sorted Arrays
