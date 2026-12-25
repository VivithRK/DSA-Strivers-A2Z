# Combination Sum

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/combination-sum/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Given distinct positive candidates, list the combinations adding to `target`. Each candidate may be reused.

## How to solve it

Choose values in non-decreasing index order so each combination is produced once. After choosing index `i`, recurse from `i` again, since reuse is allowed. With sorted candidates, stop as soon as one exceeds the remaining target.

## Complexity

Exponential in target / smallest candidate, which is also the recursion depth.

## Similar problems

- Combination Sum II (LeetCode 40)
- Combination Sum III (LeetCode 216)
- Coin Change II (LeetCode 518): when only the count is needed
