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

unsigned long long numDistinct(const string& s, const string& t) {
    vector<unsigned long long> dp(t.size() + 1);
    dp[0] = 1;
    for (char c : s)
        for (size_t j = t.size(); j > 0; j--)
            if (t[j - 1] == c) dp[j] += dp[j - 1];
    return dp.back();
}

int main() {
    assert(numDistinct("rabbbit", "rabbit") == 3 && numDistinct("a", "b") == 0);
    cout << "ok\n";
    return 0;
}
