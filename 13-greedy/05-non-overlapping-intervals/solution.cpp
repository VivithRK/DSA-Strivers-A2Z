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

int eraseOverlap(vector<vector<int>> v) {
    sort(v.begin(), v.end(), [](auto& a, auto& b) { return a[1] < b[1]; });
    int kept = 0;
    long long end = LLONG_MIN;
    for (auto& x : v)
        if (x[0] >= end) kept++, end = x[1];
    return (int)v.size() - kept;
}

int main() {
    assert(eraseOverlap({{1, 2}, {2, 3}, {3, 4}, {1, 3}}) == 1);
    cout << "ok\n";
    return 0;
}
