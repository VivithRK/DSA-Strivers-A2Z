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

void walk(vector<int>& a, size_t i, vector<vector<int>>& out) {
    if (i == a.size()) return out.push_back(a);
    for (size_t j = i; j < a.size(); j++) {
        swap(a[i], a[j]);
        walk(a, i + 1, out);
        swap(a[i], a[j]);
    }
}

vector<vector<int>> permutations(vector<int> a) {
    vector<vector<int>> out;
    walk(a, 0, out);
    return out;
}

int main() {
    auto p = permutations({1, 2, 3});
    assert((set<vector<int>>(p.begin(), p.end()).size() == 6));
    cout << "ok\n";
    return 0;
}
