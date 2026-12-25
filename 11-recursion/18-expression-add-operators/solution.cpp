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

void extend(const string& s, size_t i, long long value, long long last, long long target,
            const string& expr, vector<string>& out) {
    if (i == s.size()) {
        if (value == target) out.push_back(expr);
        return;
    }
    for (size_t j = i + 1; j <= s.size(); j++) {
        if (j > i + 1 && s[i] == '0') break;
        string t = s.substr(i, j - i);
        long long x = stoll(t);
        if (i == 0) {
            extend(s, j, x, x, target, t, out);
        } else {
            extend(s, j, value + x, x, target, expr + "+" + t, out);
            extend(s, j, value - x, -x, target, expr + "-" + t, out);
            extend(s, j, value - last + last * x, last * x, target, expr + "*" + t, out);
        }
    }
}

vector<string> addOperators(const string& s, int target) {
    vector<string> out;
    extend(s, 0, 0, 0, target, "", out);
    sort(out.begin(), out.end());
    return out;
}

int main() {
    assert((addOperators("123", 6) == vector<string>{"1*2*3", "1+2+3"}));
    assert((addOperators("105", 5) == vector<string>{"1*0+5", "10-5"}));
    cout << "ok\n";
    return 0;
}
