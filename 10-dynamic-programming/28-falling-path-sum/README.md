# Minimum Falling Path Sum

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/minimum-falling-path-sum/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Go from any cell in the top row to the bottom, moving straight down or diagonally, with the smallest sum.

## How to solve it

The best total for a cell is its value plus the smallest of the three cells above it. The answer is the smallest total in the last row.

## Complexity

Time O(n^2), space O(n).

## Similar problems

- Triangle (LeetCode 120)
