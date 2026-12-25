# Check for Prime

**Difficulty:** 🟢 Easy | [Practice](https://www.geeksforgeeks.org/problems/prime-number2314/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Decide whether a number has exactly two divisors, 1 and itself.

## How to solve it

If `n` has a divisor other than 1 and itself, it has one no larger than its square root. Test only those. Numbers below 2 are not prime.

## Complexity

Time O(sqrt n), space O(1).

## Similar problems

- Count Primes (LeetCode 204)
