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

string commonPrefix(const vector<string>& v) {
    string p = v[0];
    for (auto& s : v) {
        size_t i = 0;
        while (i < p.size() && i < s.size() && p[i] == s[i]) i++;
        p.resize(i);
    }
    return p;
}

int main() {
    assert(commonPrefix({"flower", "flow", "flight"}) == "fl" && commonPrefix({"a", "b"}).empty());
    cout << "ok\n";
    return 0;
}
