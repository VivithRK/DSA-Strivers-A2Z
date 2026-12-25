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

int pathsWithObstacles(const vector<vector<int>>& g) {
    vector<long long> dp(g[0].size());
    dp[0] = 1;
    for (auto& row : g)
        for (size_t c = 0; c < dp.size(); c++) {
            if (row[c]) dp[c] = 0;
            else if (c) dp[c] += dp[c - 1];
        }
    return (int)dp.back();
}

int main() {
    assert(pathsWithObstacles({{0, 0, 0}, {0, 1, 0}, {0, 0, 0}}) == 2 && pathsWithObstacles({{1}}) == 0);
    cout << "ok\n";
    return 0;
}
