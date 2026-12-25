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

int minimumTotal(const vector<vector<int>>& t) {
    vector<int> dp = t.back();
    for (int r = (int)t.size() - 2; r >= 0; r--)
        for (int c = 0; c <= r; c++) dp[c] = t[r][c] + min(dp[c], dp[c + 1]);
    return dp[0];
}

int main() {
    assert(minimumTotal({{2}, {3, 4}, {6, 5, 7}, {4, 1, 8, 3}}) == 11);
    cout << "ok\n";
    return 0;
}
