# Palindrome Number

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/palindrome-number/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Decide whether an integer reads the same both ways. Negatives do not.

## How to solve it

Reverse only the second half of the digits, stopping when the reversed part is at least as large as what remains. This cannot overflow. For odd lengths, ignore the middle digit. A non-zero number ending in 0 can never qualify.

## Complexity

Time O(log n), space O(1).

## Similar problems

- Reverse Integer (LeetCode 7)
- Valid Palindrome (LeetCode 125)
