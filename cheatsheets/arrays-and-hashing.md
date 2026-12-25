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
