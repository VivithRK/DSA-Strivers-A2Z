# Palindrome Partitioning II

**Difficulty:** 🔴 Hard | [Practice](https://leetcode.com/problems/palindrome-partitioning-ii/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the fewest cuts that divide a string into palindromes.

## How to solve it

Let `cut[i]` be the fewest pieces for the first `i` characters. Expand around every centre; each palindrome `l..r` found offers `cut[r+1] = cut[l] + 1`. Processing centres left to right means `cut[l]` is final when it is used. The answer is pieces minus one.

## Complexity

Time O(n^2), space O(n).

## Similar problems

- Palindrome Partitioning (LeetCode 131)
- Longest Palindromic Substring (LeetCode 5)
