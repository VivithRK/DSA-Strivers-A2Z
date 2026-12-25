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

int myAtoi(const string& s) {
    size_t i = 0;
    while (i < s.size() && s[i] == ' ') i++;
    bool neg = i < s.size() && s[i] == '-';
    if (i < s.size() && (s[i] == '-' || s[i] == '+')) i++;
    long long x = 0;
    for (; i < s.size() && isdigit((unsigned char)s[i]); i++) {
        x = x * 10 + (s[i] - '0');
        if (x > INT_MAX) return neg ? INT_MIN : INT_MAX;
    }
    return (int)(neg ? -x : x);
}

int main() {
    assert(myAtoi("   -042abc") == -42 && myAtoi("+-1") == 0 && myAtoi("99999999999999999999") == INT_MAX);
    cout << "ok\n";
    return 0;
}
