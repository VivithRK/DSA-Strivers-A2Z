# Shortest Job First

**Difficulty:** 🟢 Easy | [Practice](https://www.geeksforgeeks.org/problems/shortest-job-first/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

All jobs are ready at time 0. Find the least possible average waiting time, rounded down.

## How to solve it

A job's length is added to the wait of everyone after it, so long jobs should go last. Sort by length and add up each job's start time.

## Complexity

Time O(n log n), space O(1) besides sorting.

## Similar problems

- Minimum Platforms
