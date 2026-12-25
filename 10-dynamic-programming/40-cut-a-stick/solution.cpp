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

int cutStick(int n, vector<int> cuts) {
    cuts.push_back(0), cuts.push_back(n);
    sort(cuts.begin(), cuts.end());
    int m = (int)cuts.size();
    vector<vector<int>> dp(m, vector<int>(m));
    for (int len = 2; len < m; len++)
        for (int i = 0; i + len < m; i++) {
            int j = i + len, best = INT_MAX;
            for (int k = i + 1; k < j; k++) best = min(best, dp[i][k] + dp[k][j]);
            dp[i][j] = best + cuts[j] - cuts[i];
        }
    return dp[0][m - 1];
}

int main() {
    assert(cutStick(7, {1, 3, 4, 5}) == 16);
    cout << "ok\n";
    return 0;
}
