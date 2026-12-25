# Letter Combinations of a Phone Number

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/letter-combinations-of-a-phone-number/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

List every word that a string of digits 2-9 could spell on a phone keypad.

## How to solve it

Each digit contributes one of its letters independently. Keep the list of partial words and, for each digit, extend every partial word with every letter. An empty input has no words at all.

## Complexity

Time O(n 4^n), which is also the output size.

## Similar problems

- Generate Parentheses (LeetCode 22)
