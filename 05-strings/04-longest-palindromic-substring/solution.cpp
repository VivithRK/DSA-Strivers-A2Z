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

string longestPalindrome(const string& s) {
    int n = (int)s.size(), start = 0, len = 0;
    for (int c = 0; c < 2 * n - 1; c++) {
        int l = c / 2, r = l + c % 2;
        while (l >= 0 && r < n && s[l] == s[r]) l--, r++;
        if (r - l - 1 > len) len = r - l - 1, start = l + 1;
    }
    return s.substr(start, len);
}

int main() {
    assert(longestPalindrome("babad") == "bab");
    assert(longestPalindrome("cbbd") == "bb");
    cout << "ok\n";
    return 0;
}
