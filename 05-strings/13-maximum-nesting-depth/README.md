# Maximum Nesting Depth

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/maximum-nesting-depth-of-the-parentheses/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find how deeply the brackets of a valid expression are nested.

## How to solve it

Add one for each opening bracket and subtract one for each closing bracket. The highest value reached is the depth.

## Complexity

Time O(n), space O(1).

## Similar problems

- Valid Parentheses (LeetCode 20)
