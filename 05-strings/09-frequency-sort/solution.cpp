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

string frequencySort(const string& s) {
    map<char, int> cnt;
    for (char c : s) cnt[c]++;
    vector<pair<int, char>> v;
    for (auto [c, n] : cnt) v.push_back({-n, c});
    sort(v.begin(), v.end());
    string out;
    for (auto [n, c] : v) out += string(-n, c);
    return out;
}

int main() {
    assert(frequencySort("tree") == "eert");
    cout << "ok\n";
    return 0;
}
