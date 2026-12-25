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

bool checkValid(const string& s) {
    int lo = 0, hi = 0;
    for (char c : s) {
        lo += c == '(' ? 1 : -1;
        hi += c == ')' ? -1 : 1;
        if (hi < 0) return false;
        lo = max(lo, 0);
    }
    return lo == 0;
}

int main() {
    assert(checkValid("(*))") && !checkValid(")(") && !checkValid("(()"));
    cout << "ok\n";
    return 0;
}
