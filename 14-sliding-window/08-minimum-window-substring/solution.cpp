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

string minWindow(const string& s, const string& t) {
    vector<int> need(256, 0);
    for (unsigned char c : t) need[c]++;
    int missing = (int)t.size(), l = 0, start = 0, len = INT_MAX;
    for (int r = 0; r < (int)s.size(); r++) {
        if (need[(unsigned char)s[r]]-- > 0) missing--;
        while (missing == 0) {
            if (r - l + 1 < len) len = r - l + 1, start = l;
            if (++need[(unsigned char)s[l++]] > 0) missing++;
        }
    }
    return len == INT_MAX ? "" : s.substr(start, len);
}

int main() {
    assert(minWindow("ADOBECODEBANC", "ABC") == "BANC");
    assert(minWindow("a", "aa") == "");
    cout << "ok\n";
    return 0;
}
