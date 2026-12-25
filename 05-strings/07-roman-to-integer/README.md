# Roman to Integer

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/roman-to-integer/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Convert a valid Roman numeral to an integer.

## How to solve it

Symbols normally add their value. One placed before a larger symbol is subtracted instead, as in `IV`. So compare each symbol with the next to choose the sign.

## Complexity

Time O(n), space O(1).

## Similar problems

- Integer to Roman (LeetCode 12)
