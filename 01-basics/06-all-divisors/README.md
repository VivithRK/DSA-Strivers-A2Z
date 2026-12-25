# Print All Divisors

**Difficulty:** 🟢 Easy | [Practice](https://www.geeksforgeeks.org/problems/sum-of-all-divisors-from-1-to-n4738/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

List every divisor of a positive integer in ascending order.

## How to solve it

Divisors come in pairs `(i, n / i)`, and one of each pair is at most the square root of `n`. Test only up to there and record both, taking care not to repeat the root of a perfect square.

## Complexity

Time O(sqrt n), space O(number of divisors).

## Similar problems

- Check for Prime
- Four Divisors (LeetCode 1390)
