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

int robLine(const vector<int>& a, size_t lo, size_t hi) {
    int prev2 = 0, prev = 0;
    for (size_t i = lo; i < hi; i++) {
        int cur = max(prev, prev2 + a[i]);
        prev2 = prev;
        prev = cur;
    }
    return prev;
}

int robCircle(const vector<int>& a) {
    if (a.size() == 1) return a[0];
    return max(robLine(a, 0, a.size() - 1), robLine(a, 1, a.size()));
}

int main() {
    assert(robCircle({2, 3, 2}) == 3 && robCircle({1, 2, 3, 1}) == 4 && robCircle({5}) == 5);
    cout << "ok\n";
    return 0;
}
