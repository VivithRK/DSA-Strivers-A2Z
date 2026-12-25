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

int commonSubstring(const string& a, const string& b) {
    vector<int> dp(b.size() + 1);
    int best = 0;
    for (char c : a)
        for (size_t j = b.size(); j > 0; j--) {
            dp[j] = c == b[j - 1] ? dp[j - 1] + 1 : 0;
            best = max(best, dp[j]);
        }
    return best;
}

int main() {
    assert(commonSubstring("ABCDGH", "ACDGHR") == 4 && commonSubstring("a", "b") == 0);
    cout << "ok\n";
    return 0;
}
