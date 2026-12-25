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

bool wildcard(const string& s, const string& p) {
    vector<char> dp(s.size() + 1);
    dp[0] = 1;
    for (char c : p) {
        vector<char> next(s.size() + 1);
        next[0] = c == '*' && dp[0];
        for (size_t j = 1; j <= s.size(); j++)
            next[j] = c == '*' ? dp[j] || next[j - 1] : dp[j - 1] && (c == '?' || c == s[j - 1]);
        dp = next;
    }
    return dp.back();
}

int main() {
    assert(wildcard("adceb", "*a*b") && !wildcard("cb", "?a") && wildcard("", "*"));
    cout << "ok\n";
    return 0;
}
