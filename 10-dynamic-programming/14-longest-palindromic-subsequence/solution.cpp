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

int longestPalSubseq(const string& s) {
    int n = (int)s.size();
    vector<int> dp(n);
    for (int i = n - 1; i >= 0; i--) {
        int inside = 0;  // value for (i + 1, j - 1)
        dp[i] = 1;
        for (int j = i + 1; j < n; j++) {
            int old = dp[j];
            dp[j] = s[i] == s[j] ? inside + 2 : max(dp[j], dp[j - 1]);
            inside = old;
        }
    }
    return n ? dp[n - 1] : 0;
}

int main() {
    assert(longestPalSubseq("bbbab") == 4 && longestPalSubseq("cbbd") == 2);
    cout << "ok\n";
    return 0;
}
