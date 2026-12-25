# Isomorphic Strings

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/isomorphic-strings/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Decide whether the characters of `s` can be replaced one-to-one to produce `t`.

## How to solve it

The mapping must be consistent in both directions. Record the last position at which each character was seen in each string. At every index both characters must have the same last position; otherwise one repeats where the other does not.

## Complexity

Time O(n), space O(1) for a fixed alphabet.

## Similar problems

- Word Pattern (LeetCode 290)
