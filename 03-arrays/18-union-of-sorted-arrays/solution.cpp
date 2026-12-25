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

vector<int> unionSorted(const vector<int>& a, const vector<int>& b) {
    vector<int> out;
    size_t i = 0, j = 0;
    while (i < a.size() || j < b.size()) {
        int x = j == b.size() || (i < a.size() && a[i] <= b[j]) ? a[i++] : b[j++];
        if (out.empty() || out.back() != x) out.push_back(x);
    }
    return out;
}

int main() {
    assert((unionSorted({1, 1, 3}, {2, 3, 4}) == vector<int>{1, 2, 3, 4}));
    cout << "ok\n";
    return 0;
}
