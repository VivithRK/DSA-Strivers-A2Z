# String to Integer (atoi)

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/string-to-integer-atoi/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Read an integer from the start of a string: skip spaces, accept one optional sign, read digits until something else appears, and clamp to 32 bits.

## How to solve it

Handle the stages strictly in order. Clamp while reading rather than at the end, because a long run of digits would overflow even 64 bits.

## Complexity

Time O(n), space O(1).

## Similar problems

- Valid Number (LeetCode 65)
