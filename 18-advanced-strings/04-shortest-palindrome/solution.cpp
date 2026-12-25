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

string shortestPalindrome(const string& s) {
    string rev(s.rbegin(), s.rend()), t = s + '#' + rev;
    vector<int> lps(t.size());
    for (size_t i = 1; i < t.size(); i++) {
        int k = lps[i - 1];
        while (k && t[i] != t[k]) k = lps[k - 1];
        lps[i] = k + (t[i] == t[k]);
    }
    return rev.substr(0, s.size() - lps.back()) + s;
}

int main() {
    assert(shortestPalindrome("aacecaaa") == "aaacecaaa" && shortestPalindrome("abcd") == "dcbabcd");
    assert(shortestPalindrome("").empty());
    cout << "ok\n";
    return 0;
}
