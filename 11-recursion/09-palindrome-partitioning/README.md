# Palindrome Partitioning

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/palindrome-partitioning/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

List every way to cut a string so that all pieces are palindromes.

## How to solve it

Decide where the first piece ends. For each prefix that is a palindrome, take it and solve the remaining suffix the same way. When nothing remains, the pieces chosen form one answer.

## Complexity

Time O(n 2^n), recursion depth O(n).

## Similar problems

- Palindrome Partitioning II (LeetCode 132): fewest cuts, solved with DP
