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

int matrixChain(const vector<int>& d) {
    int n = (int)d.size();
    vector<vector<int>> dp(n, vector<int>(n));
    for (int len = 2; len < n; len++)
        for (int i = 0; i + len < n; i++) {
            int j = i + len;
            dp[i][j] = INT_MAX;
            for (int k = i + 1; k < j; k++)
                dp[i][j] = min(dp[i][j], dp[i][k] + dp[k][j] + d[i] * d[k] * d[j]);
        }
    return dp[0][n - 1];
}

int main() {
    assert(matrixChain({2, 1, 3, 4}) == 20 && matrixChain({3, 4}) == 0);
    cout << "ok\n";
    return 0;
}
