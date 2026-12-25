# Valid Palindrome

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/valid-palindrome/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Ignoring case and anything that is not a letter or digit, decide whether a string is a palindrome.

## How to solve it

Move two pointers inwards, skipping characters that do not count, and compare in lower case. Any mismatch settles the answer.

## Complexity

Time O(n), space O(1) in C++. The Python version builds a filtered copy.

## Similar problems

- Valid Palindrome II (LeetCode 680)
