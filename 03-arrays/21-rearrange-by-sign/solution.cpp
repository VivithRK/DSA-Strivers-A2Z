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

vector<int> alternate(const vector<int>& a) {
    vector<int> out(a.size());
    size_t p = 0, n = 1;
    for (int x : a) {
        size_t& i = x > 0 ? p : n;
        out[i] = x;
        i += 2;
    }
    return out;
}

int main() {
    assert((alternate({3, 1, -2, -5, 2, -4}) == vector<int>{3, -2, 1, -5, 2, -4}));
    cout << "ok\n";
    return 0;
}
