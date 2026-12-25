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

void walk(const string& s, size_t i, vector<string>& cur, vector<vector<string>>& out) {
    if (i == s.size()) return out.push_back(cur);
    for (size_t len = 1; i + len <= s.size(); len++) {
        string t = s.substr(i, len);
        if (!equal(t.begin(), t.end(), t.rbegin())) continue;
        cur.push_back(t);
        walk(s, i + len, cur, out);
        cur.pop_back();
    }
}

vector<vector<string>> partition(const string& s) {
    vector<vector<string>> out;
    vector<string> cur;
    walk(s, 0, cur, out);
    return out;
}

int main() {
    assert((partition(string("aab")) == vector<vector<string>>{{"a", "a", "b"}, {"aa", "b"}}));
    cout << "ok\n";
    return 0;
}
