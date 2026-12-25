#include <algorithm>
#include <array>
#include <cassert>
#include <climits>
#include <cmath>
#include <cstdlib>
#include <deque>
#include <functional>
#include <iostream>
#include <list>
#include <map>
#include <numeric>
#include <queue>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>
using namespace std;

int matrixMedian(const vector<vector<int>>& m) {
    int lo = INT_MAX, hi = INT_MIN, half = (int)(m.size() * m[0].size() / 2);
    for (auto& r : m) lo = min(lo, r[0]), hi = max(hi, r.back());
    while (lo < hi) {
        int mid = lo + (hi - lo) / 2, count = 0;
        for (auto& r : m) count += (int)(upper_bound(r.begin(), r.end(), mid) - r.begin());
        if (count > half) hi = mid;
        else lo = mid + 1;
    }
    return lo;
}

int main() {
    assert(matrixMedian({{1, 3, 5}, {2, 6, 9}, {3, 6, 9}}) == 5);
    cout << "ok\n";
    return 0;
}
