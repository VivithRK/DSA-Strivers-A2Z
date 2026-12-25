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

int cherryPickup(const vector<vector<int>>& g) {
    int C = (int)g[0].size();
    vector<vector<int>> dp(C, vector<int>(C, -1));
    dp[0][C - 1] = g[0][0] + (C > 1 ? g[0][C - 1] : 0);
    for (size_t r = 1; r < g.size(); r++) {
        vector<vector<int>> next(C, vector<int>(C, -1));
        for (int a = 0; a < C; a++)
            for (int b = 0; b < C; b++) {
                if (dp[a][b] < 0) continue;
                for (int x = max(0, a - 1); x <= min(C - 1, a + 1); x++)
                    for (int y = max(0, b - 1); y <= min(C - 1, b + 1); y++)
                        next[x][y] = max(next[x][y], dp[a][b] + g[r][x] + (x != y ? g[r][y] : 0));
            }
        dp = next;
    }
    int best = 0;
    for (auto& row : dp) best = max(best, *max_element(row.begin(), row.end()));
    return best;
}

int main() {
    assert(cherryPickup({{3, 1, 1}, {2, 5, 1}, {1, 5, 5}, {2, 1, 1}}) == 24);
    cout << "ok\n";
    return 0;
}
