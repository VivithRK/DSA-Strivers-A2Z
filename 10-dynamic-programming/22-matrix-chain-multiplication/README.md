# Matrix Chain Multiplication

**Difficulty:** 🔴 Hard | [Practice](https://www.geeksforgeeks.org/problems/matrix-chain-multiplication0303/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Matrix `i` has size `d[i-1] x d[i]`. Find the fewest scalar multiplications needed to multiply them all in order.

## How to solve it

Some multiplication happens last, splitting the chain at `k`. Its cost is the best for each side plus `d[i] * d[k] * d[j]` for the final product. Try every `k`, computing shorter chains first. This "choose the last operation" idea underlies all partition DP.

## Complexity

Time O(n^3), space O(n^2).

## Similar problems

- Burst Balloons (LeetCode 312)
- Minimum Cost to Cut a Stick (LeetCode 1547)
