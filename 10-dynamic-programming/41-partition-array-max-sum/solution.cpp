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

int maxPartitionSum(const vector<int>& a, int k) {
    vector<int> dp(a.size() + 1);
    for (int i = 1; i <= (int)a.size(); i++)
        for (int len = 1, top = 0; len <= min(i, k); len++) {
            top = max(top, a[i - len]);
            dp[i] = max(dp[i], dp[i - len] + top * len);
        }
    return dp.back();
}

int main() {
    assert(maxPartitionSum({1, 15, 7, 9, 2, 5, 10}, 3) == 84);
    cout << "ok\n";
    return 0;
}
