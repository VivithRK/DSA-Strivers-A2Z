# Fruit Into Baskets

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/fruit-into-baskets/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the longest contiguous stretch containing at most two different values.

## How to solve it

Keep counts for the current window. When a third value enters, move the left edge until one value's count reaches zero and is removed. Replacing 2 by `k` gives the general "at most k distinct" problem.

## Complexity

Time O(n), space O(1).

## Similar problems

- Longest Substring with At Most K Distinct Characters (LeetCode 340)
