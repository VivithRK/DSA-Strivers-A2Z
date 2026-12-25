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

int editDistance(const string& a, const string& b) {
    vector<int> dp(b.size() + 1);
    iota(dp.begin(), dp.end(), 0);
    for (size_t i = 1; i <= a.size(); i++) {
        int diag = dp[0];
        dp[0] = (int)i;
        for (size_t j = 1; j <= b.size(); j++) {
            int up = dp[j];
            dp[j] = a[i - 1] == b[j - 1] ? diag : 1 + min({diag, up, dp[j - 1]});
            diag = up;
        }
    }
    return dp.back();
}

int main() {
    assert(editDistance("horse", "ros") == 3 && editDistance("", "ab") == 2);
    cout << "ok\n";
    return 0;
}
