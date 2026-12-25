# Spiral Matrix

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/spiral-matrix/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

List a matrix's values clockwise from the top-left, spiralling inwards.

## How to solve it

Keep four borders and read the top row, right column, bottom row and left column, moving each border inwards afterwards. Before the bottom and left sides, check that they still exist, or a single remaining row or column is read twice.

## Complexity

Time O(rows x cols), space O(1) besides the output.

## Similar problems

- Spiral Matrix II (LeetCode 59)
