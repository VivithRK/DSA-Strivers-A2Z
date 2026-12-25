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

bool isIsomorphic(const string& s, const string& t) {
    if (s.size() != t.size()) return false;
    vector<int> a(256, -1), b(256, -1);
    for (int i = 0; i < (int)s.size(); i++) {
        unsigned char x = s[i], y = t[i];
        if (a[x] != b[y]) return false;
        a[x] = b[y] = i;
    }
    return true;
}

int main() {
    assert(isIsomorphic("paper", "title"));
    assert(!isIsomorphic("badc", "baba"));
    cout << "ok\n";
    return 0;
}
