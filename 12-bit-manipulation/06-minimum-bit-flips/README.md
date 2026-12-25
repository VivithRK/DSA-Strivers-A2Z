# Minimum Bit Flips to Convert a Number

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/minimum-bit-flips-to-convert-number/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Count the bits that must be flipped to turn `start` into `goal`.

## How to solve it

XOR has a 1 exactly where the two numbers differ. Each of those bits needs one flip, so count the set bits of `start ^ goal`.

## Complexity

Time O(number of differing bits), space O(1).

## Similar problems

- Number of 1 Bits (LeetCode 191)
