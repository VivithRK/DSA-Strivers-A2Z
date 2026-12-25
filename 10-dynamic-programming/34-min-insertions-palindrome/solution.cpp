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

int minInsertions(const string& s) {
    string r(s.rbegin(), s.rend());
    vector<int> dp(s.size() + 1);
    for (char c : s) {
        int diag = 0;
        for (size_t j = 1; j < dp.size(); j++) {
            int up = dp[j];
            dp[j] = c == r[j - 1] ? diag + 1 : max(up, dp[j - 1]);
            diag = up;
        }
    }
    return (int)s.size() - dp.back();
}

int main() {
    assert(minInsertions("mbadm") == 2 && minInsertions("zzazz") == 0);
    cout << "ok\n";
    return 0;
}
