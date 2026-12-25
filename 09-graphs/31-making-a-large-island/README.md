# Making a Large Island

**Difficulty:** 🔴 Hard | [Practice](https://leetcode.com/problems/making-a-large-island/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Change at most one 0 to 1 in a square grid and return the largest possible island.

## How to solve it

Label every island and record its size. For each 0, add the sizes of the **different** islands around it, plus one. Using a set of labels avoids counting an island twice when it touches several sides.

## Complexity

Time O(cells), space O(cells).

## Similar problems

- Max Area of Island (LeetCode 695)
