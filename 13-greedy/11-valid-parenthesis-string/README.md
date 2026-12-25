# Valid Parenthesis String

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/valid-parenthesis-string/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Each `*` may stand for `(`, `)` or nothing. Decide whether the string can be made balanced.

## How to solve it

Track the lowest and highest possible number of open brackets. A `*` lowers one and raises the other. If the highest falls below zero, there are too many closing brackets. The lowest never needs to go below zero, and must be able to finish at zero.

## Complexity

Time O(n), space O(1).

## Similar problems

- Valid Parentheses (LeetCode 20)
