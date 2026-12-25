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

bool searchMatrix(const vector<vector<int>>& m, int t) {
    int C = (int)m[0].size(), lo = 0, hi = (int)m.size() * C - 1;
    while (lo <= hi) {
        int mid = lo + (hi - lo) / 2, x = m[mid / C][mid % C];
        if (x == t) return true;
        if (x < t) lo = mid + 1;
        else hi = mid - 1;
    }
    return false;
}

int main() {
    assert(searchMatrix({{1, 3}, {5, 7}}, 5) && !searchMatrix({{1, 3}, {5, 7}}, 4));
    cout << "ok\n";
    return 0;
}
