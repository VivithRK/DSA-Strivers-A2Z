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

string supersequence(const string& a, const string& b) {
    int n = (int)a.size(), m = (int)b.size();
    vector<vector<int>> dp(n + 1, vector<int>(m + 1));
    for (int i = n - 1; i >= 0; i--)
        for (int j = m - 1; j >= 0; j--)
            dp[i][j] = a[i] == b[j] ? dp[i + 1][j + 1] + 1 : max(dp[i + 1][j], dp[i][j + 1]);
    string out;
    int i = 0, j = 0;
    while (i < n && j < m) {
        if (a[i] == b[j]) out += a[i++], j++;
        else if (dp[i + 1][j] >= dp[i][j + 1]) out += a[i++];
        else out += b[j++];
    }
    return out + a.substr(i) + b.substr(j);
}

int main() {
    assert(supersequence("abac", "cab") == "cabac" && supersequence("", "x") == "x");
    cout << "ok\n";
    return 0;
}
