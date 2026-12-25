# Sorting, Bits, Greedy and Sliding Window Cheatsheet

## Sorting

| Algorithm | Average | Worst | Space | Stable |
|---|---|---|---|---|
| Selection | n^2 | n^2 | 1 | No |
| Bubble | n^2 | n^2 | 1 | Yes |
| Insertion | n^2 | n^2 | 1 | Yes |
| Merge | n log n | n log n | n | Yes |
| Quick | n log n | n^2 | log n | No |
| Heap | n log n | n log n | 1 | No |

## Bit tricks

| Goal | Expression |
|---|---|
| Test bit i | `(n >> i) & 1` |
| Set bit i | `n \| (1 << i)` |
| Clear bit i | `n & ~(1 << i)` |
| Toggle bit i | `n ^ (1 << i)` |
| Remove the lowest set bit | `n & (n - 1)` |
| Isolate the lowest set bit | `n & -n` |
| Power of two | `n > 0 && (n & (n - 1)) == 0` |

## Greedy

| Clue | Sort by or track |
|---|---|
| Most non-overlapping intervals | End time |
| Merge intervals | Start time |
| Rooms or platforms needed | Sweep arrivals and departures |
| Reachability | Farthest reach so far |
| Jobs with deadlines | Profit, using the latest free slot |

Justify a greedy choice with an exchange argument: replacing the optimal solution's choice with yours never makes it worse.

## Sliding window

| Goal | Pattern |
|---|---|
| Longest valid window | Extend; shrink while **invalid**; then update |
| Shortest valid window | Extend; while **valid**, update and shrink |
| Count windows with exactly k | `atMost(k) - atMost(k - 1)` |

A sum-based window needs non-negative values. Otherwise use prefix sums with a map.
