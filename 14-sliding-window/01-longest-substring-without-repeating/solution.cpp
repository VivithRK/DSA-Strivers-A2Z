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

int longestUnique(const string& s) {
    vector<int> next(256, 0);
    int l = 0, best = 0;
    for (int r = 0; r < (int)s.size(); r++) {
        unsigned char c = s[r];
        l = max(l, next[c]);
        next[c] = r + 1;
        best = max(best, r - l + 1);
    }
    return best;
}

int main() {
    assert(longestUnique("abcabcbb") == 3 && longestUnique("abba") == 2);
    cout << "ok\n";
    return 0;
}
