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

int maxCoins(vector<int> a) {
    a.insert(a.begin(), 1);
    a.push_back(1);
    int n = (int)a.size();
    vector<vector<int>> dp(n, vector<int>(n));
    for (int len = 2; len < n; len++)
        for (int i = 0; i + len < n; i++)
            for (int k = i + 1, j = i + len; k < j; k++)
                dp[i][j] = max(dp[i][j], dp[i][k] + dp[k][j] + a[i] * a[k] * a[j]);
    return dp[0][n - 1];
}

int main() {
    assert(maxCoins({3, 1, 5, 8}) == 167);
    cout << "ok\n";
    return 0;
}
