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

int coinChange(const vector<int>& coins, int amount) {
    vector<int> dp(amount + 1, amount + 1);
    dp[0] = 0;
    for (int s = 1; s <= amount; s++)
        for (int c : coins)
            if (c <= s) dp[s] = min(dp[s], dp[s - c] + 1);
    return dp[amount] > amount ? -1 : dp[amount];
}

int main() {
    assert(coinChange({1, 3, 4}, 6) == 2);
    assert(coinChange({2}, 3) == -1);
    cout << "ok\n";
    return 0;
}
