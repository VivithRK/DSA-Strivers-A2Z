# Minimum Insertions to Make a Palindrome

**Difficulty:** 🔴 Hard | [Practice](https://leetcode.com/problems/minimum-insertion-steps-to-make-a-string-palindrome/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the fewest characters to insert, anywhere, to make a string a palindrome.

## How to solve it

Keep the longest palindromic subsequence in place. Every other character needs one inserted partner, so the answer is the length minus that subsequence. It equals the LCS of the string and its reverse.

## Complexity

Time O(n^2), space O(n).

## Similar problems

- Longest Palindromic Subsequence (LeetCode 516)
- Delete Operation for Two Strings (LeetCode 583)
