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

int lowerBound(const vector<int>& a, long long x) {
    int lo = 0, hi = (int)a.size();
    while (lo < hi) {
        int mid = lo + (hi - lo) / 2;
        if (a[mid] >= x) hi = mid;
        else lo = mid + 1;
    }
    return lo;
}

vector<int> searchRange(const vector<int>& a, int target) {
    int first = lowerBound(a, target);
    if (first == (int)a.size() || a[first] != target) return {-1, -1};
    return {first, lowerBound(a, (long long)target + 1) - 1};
}

int main() {
    assert((searchRange({5, 7, 7, 8, 8, 10}, 8) == vector<int>{3, 4}));
    assert((searchRange({5, 7}, 6) == vector<int>{-1, -1}));
    cout << "ok\n";
    return 0;
}
