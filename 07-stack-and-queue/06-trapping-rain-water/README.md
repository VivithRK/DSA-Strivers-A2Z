# Trapping Rain Water

**Difficulty:** 🔴 Hard | [Practice](https://leetcode.com/problems/trapping-rain-water/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Given bar heights, find how much water is held between them after rain.

## How to solve it

Water above a bar reaches the lower of the tallest bars on each side. Move two pointers inwards and always process the side with the smaller height: the other side is known to have something at least as tall, so this side's own maximum decides the level.

## Complexity

Time O(n), space O(1).

## Similar problems

- Container With Most Water (LeetCode 11)
