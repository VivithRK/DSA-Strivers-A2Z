# Rotate String

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/rotate-string/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Decide whether one string is a rotation of another.

## How to solve it

Writing `s` twice in a row contains every rotation of `s` as a substring. So check that the lengths agree and that `goal` occurs in `s + s`.

## Complexity

Time O(n^2) with a simple search, O(n) with KMP. Space O(n).

## Similar problems

- Rotate Array (LeetCode 189)
