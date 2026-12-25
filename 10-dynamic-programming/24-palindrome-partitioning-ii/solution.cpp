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

int minCut(const string& s) {
    int n = (int)s.size();
    vector<int> cut(n + 1);
    iota(cut.begin(), cut.end(), 0);
    for (int c = 0; c < n; c++)
        for (int odd : {1, 0})
            for (int l = c - 1 + odd, r = c; l >= 0 && r < n && s[l] == s[r]; l--, r++)
                cut[r + 1] = min(cut[r + 1], cut[l] + 1);
    return cut[n] - 1;
}

int main() {
    assert(minCut("aab") == 1 && minCut("a") == 0 && minCut("abccbc") == 2);
    cout << "ok\n";
    return 0;
}
