# Valid Parentheses

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/valid-parentheses/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Decide whether every bracket in a string of `()[]{}` is closed by the right type in the right order.

## How to solve it

The most recently opened bracket must close first, which is exactly a stack. For an opening bracket push the closer it expects. For a closing bracket, the top must be equal to it. At the end the stack must be empty, or something was never closed.

## Complexity

Time O(n), space O(n).

## Similar problems

- Minimum Add to Make Parentheses Valid (LeetCode 921)
- Longest Valid Parentheses (LeetCode 32)
