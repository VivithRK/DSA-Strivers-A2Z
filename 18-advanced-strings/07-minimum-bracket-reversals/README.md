# Minimum Bracket Reversals

**Difficulty:** 🟡 Medium | [Practice](https://www.geeksforgeeks.org/problems/count-the-reversals0401/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the fewest braces to flip so that a string of `{` and `}` is balanced, or -1.

## How to solve it

An odd length can never balance. Otherwise cancel matched pairs, leaving `c` closing braces followed by `o` opening ones. One flip repairs two braces of the same kind, so the answer is `ceil(c / 2) + ceil(o / 2)`.

## Complexity

Time O(n), space O(1).

## Similar problems

- Minimum Add to Make Parentheses Valid (LeetCode 921)
