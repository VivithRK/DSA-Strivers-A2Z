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

int distinctSubstrings(const string& s) {
    vector<array<int, 26>> t(1);
    for (size_t i = 0; i < s.size(); i++) {
        int n = 0;
        for (size_t j = i; j < s.size(); j++) {
            int c = s[j] - 'a';
            if (!t[n][c]) {
                t[n][c] = (int)t.size();
                t.push_back({});
            }
            n = t[n][c];
        }
    }
    return (int)t.size() - 1;
}

int main() {
    assert(distinctSubstrings("abab") == 7 && distinctSubstrings("aaa") == 3);
    cout << "ok\n";
    return 0;
}
