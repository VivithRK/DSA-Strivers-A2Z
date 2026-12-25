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

int maximalSquare(const vector<string>& g) {
    vector<int> dp(g[0].size() + 1);
    int best = 0;
    for (auto& row : g) {
        int diag = 0;
        for (size_t c = 1; c < dp.size(); c++) {
            int up = dp[c];
            dp[c] = row[c - 1] == '1' ? 1 + min({up, dp[c - 1], diag}) : 0;
            best = max(best, dp[c]);
            diag = up;
        }
    }
    return best * best;
}

int main() {
    assert(maximalSquare({"10100", "10111", "11111", "10010"}) == 4 && maximalSquare({"0"}) == 0);
    cout << "ok\n";
    return 0;
}
