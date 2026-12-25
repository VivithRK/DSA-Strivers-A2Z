# Valid Anagram

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/valid-anagram/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Decide whether two lowercase strings contain the same letters with the same frequencies.

## How to solve it

Different lengths fail at once. Otherwise add one for each letter of the first string and subtract one for each letter of the second. They are anagrams exactly when every counter ends at zero.

## Complexity

Time O(n), space O(1) for a fixed alphabet.

## Similar problems

- Group Anagrams (LeetCode 49)
- Find All Anagrams in a String (LeetCode 438)
