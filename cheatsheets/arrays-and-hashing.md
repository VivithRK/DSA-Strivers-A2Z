# Arrays and Hashing Cheatsheet

## Which pattern?

| Clue in the problem | Try | Example |
|---|---|---|
| Pair with a given sum, unsorted | Hash map of seen values | Two Sum |
| Pair or triplet, sorted or sortable | Two pointers | 3Sum |
| Count subarrays with sum k, negatives allowed | Prefix sum + map | Subarray Sum Equals K |
| Longest or shortest window, non-negative values | Sliding window | Minimum Size Subarray Sum |
| Best contiguous sum | Kadane | Maximum Subarray |
| Partition in place | Read/write pointers | Move Zeroes, Sort Colors |
| More than n/2 occurrences | Boyer-Moore voting | Majority Element |
| Overlapping ranges | Sort by start | Merge Intervals |
| One value missing or unpaired | XOR | Missing Number |

## Map and set operations

| Task | C++ | Python |
|---|---|---|
| Create | `unordered_map<int,int> m;` | `m = {}` |
| Count | `m[x]++` | `m[x] = m.get(x, 0) + 1` or `Counter(a)` |
| Exists | `m.count(x)` | `x in m` |
| Read safely | `m.find(x)` | `m.get(x, default)` |
| Delete | `m.erase(x)` | `m.pop(x, None)` |
| Set | `unordered_set<int> s;` | `s = set()` |
| Ordered keys | `map<int,int>` | `sorted(m)` |

Hash operations average O(1) and are O(n) in the worst case. C++ `map` and `set` are O(log n).

## Templates

```python
# Prefix sum + map: count subarrays with sum k
freq, prefix, count = {0: 1}, 0, 0
for x in a:
    prefix += x
    count += freq.get(prefix - k, 0)
    freq[prefix] = freq.get(prefix, 0) + 1
```

```cpp
// Two pointers on a sorted array
int l = 0, r = (int)a.size() - 1;
while (l < r) {
    int s = a[l] + a[r];
    if (s == target) break;
    if (s < target) l++; else r--;
}
```

## Common mistakes

- In C++, `m[x]` inserts `x` if it is absent. Use `find` or `count` just to check.
- `a.size() - 1` underflows on an empty vector because `size()` is unsigned. Cast to `int`.
- Sums can overflow `int`; use `long long`.
- Kadane must start from the first element, not 0, if all values can be negative.
- Forgetting `{0: 1}` misses subarrays that start at index 0.

<!-- progress -->
## Practice by difficulty

### 🟢 Easy (13)

- [Largest Element in an Array](../03-arrays/01-largest-element/README.md)
- [Second Largest Element](../03-arrays/02-second-largest/README.md)
- [Two Sum](../03-arrays/04-two-sum/README.md)
- [Move Zeroes to the End](../03-arrays/06-move-zeroes/README.md)
- [Missing Number](../03-arrays/07-missing-number/README.md)
- [Majority Element](../03-arrays/09-majority-element/README.md)
- [Best Time to Buy and Sell Stock](../03-arrays/10-best-time-to-buy-and-sell-stock/README.md)
- [Remove Duplicates from Sorted Array](../03-arrays/16-remove-duplicates-sorted/README.md)
- [Check if Array Is Sorted and Rotated](../03-arrays/17-check-sorted-rotated/README.md)
- [Max Consecutive Ones](../03-arrays/19-max-consecutive-ones/README.md)
- [Leaders in an Array](../03-arrays/22-leaders-in-array/README.md)
- [Pascal's Triangle](../03-arrays/26-pascals-triangle/README.md)
- [Merge Sorted Array](../03-arrays/29-merge-sorted-array/README.md)

### 🟡 Medium (20)

- [Rotate Array by K Places](../03-arrays/03-rotate-array/README.md)
- [Maximum Subarray Sum (Kadane)](../03-arrays/05-maximum-subarray/README.md)
- [Sort an Array of 0s, 1s and 2s](../03-arrays/08-sort-colors/README.md)
- [Next Permutation](../03-arrays/11-next-permutation/README.md)
- [Longest Consecutive Sequence](../03-arrays/12-longest-consecutive-sequence/README.md)
- [Subarray Sum Equals K](../03-arrays/13-subarray-sum-equals-k/README.md)
- [3Sum](../03-arrays/14-three-sum/README.md)
- [Merge Overlapping Intervals](../03-arrays/15-merge-intervals/README.md)
- [Union of Two Sorted Arrays](../03-arrays/18-union-of-sorted-arrays/README.md)
- [Longest Subarray with Sum K](../03-arrays/20-longest-subarray-sum-k/README.md)
- [Rearrange Array Elements by Sign](../03-arrays/21-rearrange-by-sign/README.md)
- [Set Matrix Zeroes](../03-arrays/23-set-matrix-zeroes/README.md)
- [Rotate Image](../03-arrays/24-rotate-image/README.md)
- [Spiral Matrix](../03-arrays/25-spiral-matrix/README.md)
- [Majority Element II](../03-arrays/27-majority-element-ii/README.md)
- [4Sum](../03-arrays/28-four-sum/README.md)
- [Find the Repeating and Missing Numbers](../03-arrays/30-repeating-and-missing/README.md)
- [Count Inversions](../03-arrays/31-count-inversions/README.md)
- [Maximum Product Subarray](../03-arrays/33-maximum-product-subarray/README.md)
- [Count Subarrays with XOR K](../03-arrays/34-count-subarrays-with-xor-k/README.md)

### 🔴 Hard (1)

- [Reverse Pairs](../03-arrays/32-reverse-pairs/README.md)
<!-- /progress -->
