# Greatest Common Divisor

**Difficulty:** 🟢 Easy | [Practice](https://www.geeksforgeeks.org/problems/lcm-and-gcd4516/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the largest number dividing two non-negative integers, and their least common multiple.

## How to solve it

Any common divisor of `a` and `b` also divides `a % b`, so `gcd(a, b) = gcd(b, a % b)`. Repeat until the second number is 0. Then `lcm = a / gcd * b`; dividing first avoids overflow.

## Complexity

Time O(log min(a, b)), space O(1).

## Similar problems

- GCD of Strings (LeetCode 1071)
