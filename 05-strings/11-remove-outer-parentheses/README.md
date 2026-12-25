# Remove Outermost Parentheses

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/remove-outermost-parentheses/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Split a balanced string into its smallest balanced parts and remove the outer pair from each.

## How to solve it

Track depth. An opening bracket at depth 0 and the closing bracket that returns to depth 0 are the outer ones; keep everything else.

## Complexity

Time O(n), space O(1) besides the output.

## Similar problems

- Maximum Nesting Depth (LeetCode 1614)
