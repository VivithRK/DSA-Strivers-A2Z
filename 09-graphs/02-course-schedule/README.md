# Course Schedule (Topological Sort)

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/course-schedule-ii/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Given pairs `[a, b]` meaning `b` must come before `a`, return a valid order of all `n` courses, or an empty list if none exists.

## How to solve it

Kahn's algorithm: count incoming edges for each course and queue those with none. Taking a course lowers the count of everything depending on it, and any that reach zero join the queue. Courses on a cycle never reach zero, so if fewer than `n` are taken, no order exists.

## Complexity

Time O(V + E), space O(V + E).

## Similar problems

- Course Schedule (LeetCode 207)
- Find Eventual Safe States (LeetCode 802)
- Alien Dictionary
