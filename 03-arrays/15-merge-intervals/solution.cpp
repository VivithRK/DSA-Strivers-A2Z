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

vector<vector<int>> mergeIntervals(vector<vector<int>> v) {
    sort(v.begin(), v.end());
    vector<vector<int>> out;
    for (auto& x : v) {
        if (out.empty() || x[0] > out.back()[1]) out.push_back(x);
        else out.back()[1] = max(out.back()[1], x[1]);
    }
    return out;
}

int main() {
    assert((mergeIntervals({{8, 10}, {1, 6}, {2, 3}}) == vector<vector<int>>{{1, 6}, {8, 10}}));
    cout << "ok\n";
    return 0;
}
