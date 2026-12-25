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

int cutRod(const vector<int>& price) {
    int n = (int)price.size();
    vector<int> dp(n + 1);
    for (int len = 1; len <= n; len++)
        for (int cut = 1; cut <= len; cut++) dp[len] = max(dp[len], price[cut - 1] + dp[len - cut]);
    return dp[n];
}

int main() {
    assert(cutRod({1, 5, 8, 9, 10, 17, 17, 20}) == 22);
    cout << "ok\n";
    return 0;
}
