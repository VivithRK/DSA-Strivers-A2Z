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

string happyPrefix(const string& s) {
    vector<int> lps(s.size());
    for (size_t i = 1; i < s.size(); i++) {
        int k = lps[i - 1];
        while (k && s[i] != s[k]) k = lps[k - 1];
        lps[i] = k + (s[i] == s[k]);
    }
    return s.substr(0, lps.back());
}

int main() {
    assert(happyPrefix("level") == "l" && happyPrefix("ababab") == "abab" && happyPrefix("a").empty());
    cout << "ok\n";
    return 0;
}
