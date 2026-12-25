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

vector<int> topKFrequent(const vector<int>& a, int k) {
    unordered_map<int, int> cnt;
    for (int x : a) cnt[x]++;
    vector<vector<int>> bucket(a.size() + 1);
    for (auto [x, c] : cnt) bucket[c].push_back(x);
    vector<int> out;
    for (size_t c = a.size(); c > 0; c--)
        for (int x : bucket[c])
            if ((int)out.size() < k) out.push_back(x);
    return out;
}

int main() {
    assert((topKFrequent({2, 1, 1, 1, 2, 3}, 2) == vector<int>{1, 2}));
    cout << "ok\n";
    return 0;
}
