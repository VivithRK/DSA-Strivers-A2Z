# Jump Game II

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/jump-game-ii/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the fewest jumps to reach the last index, which is guaranteed to be reachable.

## How to solve it

Think of BFS levels: all indices reachable in `j` jumps form a range. While scanning the current range, track the farthest index the next jump could reach. On reaching the end of the range, one more jump is needed, and the range now extends to that farthest index.

## Complexity

Time O(n), space O(1).

## Similar problems

- Jump Game (LeetCode 55)
- Minimum Number of Taps (LeetCode 1326)
