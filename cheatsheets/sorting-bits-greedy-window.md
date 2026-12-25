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

<!-- progress -->
## Practice by difficulty

### 🟢 Easy (11)

- [Selection Sort](../02-sorting/01-selection-sort/README.md)
- [Bubble Sort](../02-sorting/02-bubble-sort/README.md)
- [Insertion Sort](../02-sorting/03-insertion-sort/README.md)
- [Single Number](../12-bit-manipulation/01-single-number/README.md)
- [Power of Two](../12-bit-manipulation/04-power-of-two/README.md)
- [Number of 1 Bits](../12-bit-manipulation/05-count-set-bits/README.md)
- [Minimum Bit Flips to Convert a Number](../12-bit-manipulation/06-minimum-bit-flips/README.md)
- [XOR of Numbers in a Range](../12-bit-manipulation/08-xor-of-range/README.md)
- [Assign Cookies](../13-greedy/01-assign-cookies/README.md)
- [Lemonade Change](../13-greedy/02-lemonade-change/README.md)
- [Shortest Job First](../13-greedy/13-shortest-job-first/README.md)

### 🟡 Medium (22)

- [Merge Sort](../02-sorting/04-merge-sort/README.md)
- [Quick Sort](../02-sorting/05-quick-sort/README.md)
- [Single Number II](../12-bit-manipulation/02-single-number-ii/README.md)
- [Single Number III](../12-bit-manipulation/03-single-number-iii/README.md)
- [Divide Two Integers](../12-bit-manipulation/07-divide-two-integers/README.md)
- [Jump Game](../13-greedy/03-jump-game/README.md)
- [Jump Game II](../13-greedy/04-jump-game-ii/README.md)
- [Non-overlapping Intervals](../13-greedy/05-non-overlapping-intervals/README.md)
- [Minimum Platforms](../13-greedy/06-minimum-platforms/README.md)
- [Insert Interval](../13-greedy/07-insert-interval/README.md)
- [Job Sequencing](../13-greedy/09-job-sequencing/README.md)
- [Fractional Knapsack](../13-greedy/10-fractional-knapsack/README.md)
- [Valid Parenthesis String](../13-greedy/11-valid-parenthesis-string/README.md)
- [Gas Station](../13-greedy/12-gas-station/README.md)
- [Longest Substring Without Repeating Characters](../14-sliding-window/01-longest-substring-without-repeating/README.md)
- [Max Consecutive Ones III](../14-sliding-window/02-max-consecutive-ones-iii/README.md)
- [Longest Repeating Character Replacement](../14-sliding-window/03-character-replacement/README.md)
- [Binary Subarrays With Sum](../14-sliding-window/05-binary-subarrays-with-sum/README.md)
- [Substrings Containing All Three Characters](../14-sliding-window/06-substrings-with-all-three/README.md)
- [Maximum Points from Cards](../14-sliding-window/07-maximum-points-from-cards/README.md)
- [Fruit Into Baskets](../14-sliding-window/09-fruit-into-baskets/README.md)
- [Count Number of Nice Subarrays](../14-sliding-window/10-nice-subarrays/README.md)

### 🔴 Hard (3)

- [Candy](../13-greedy/08-candy/README.md)
- [Subarrays with K Different Integers](../14-sliding-window/04-subarrays-with-k-distinct/README.md)
- [Minimum Window Substring](../14-sliding-window/08-minimum-window-substring/README.md)
<!-- /progress -->
