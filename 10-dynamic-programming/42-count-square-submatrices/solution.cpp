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

int countSquares(const vector<vector<int>>& g) {
    vector<int> dp(g[0].size() + 1);
    int total = 0;
    for (auto& row : g) {
        int diag = 0;
        for (size_t c = 1; c < dp.size(); c++) {
            int up = dp[c];
            dp[c] = row[c - 1] ? 1 + min({up, dp[c - 1], diag}) : 0;
            total += dp[c];
            diag = up;
        }
    }
    return total;
}

int main() {
    assert(countSquares({{0, 1, 1, 1}, {1, 1, 1, 1}, {0, 1, 1, 1}}) == 15);
    cout << "ok\n";
    return 0;
}
