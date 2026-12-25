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

int minPathSum(const vector<vector<int>>& g) {
    vector<int> dp(g[0].size() + 1, 1000000000);
    dp[1] = 0;
    for (auto& row : g)
        for (size_t c = 1; c < dp.size(); c++) dp[c] = min(dp[c], dp[c - 1]) + row[c - 1];
    return dp.back();
}

int main() {
    assert(minPathSum({{1, 3, 1}, {1, 5, 1}, {4, 2, 1}}) == 7);
    cout << "ok\n";
    return 0;
}
