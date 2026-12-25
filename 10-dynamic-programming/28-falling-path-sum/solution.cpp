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

int fallingPath(const vector<vector<int>>& g) {
    vector<int> dp(g.size());
    int n = (int)g.size();
    for (auto& row : g) {
        vector<int> next(n);
        for (int c = 0; c < n; c++)
            next[c] = row[c] + min({dp[c], dp[max(0, c - 1)], dp[min(n - 1, c + 1)]});
        dp = next;
    }
    return *min_element(dp.begin(), dp.end());
}

int main() {
    assert(fallingPath({{2, 1, 3}, {6, 5, 4}, {7, 8, 9}}) == 13);
    cout << "ok\n";
    return 0;
}
