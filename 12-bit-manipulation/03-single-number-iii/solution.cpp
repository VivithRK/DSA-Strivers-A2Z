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

vector<int> singleNumber3(const vector<int>& a) {
    unsigned x = 0;
    for (int v : a) x ^= (unsigned)v;
    unsigned bit = x & (~x + 1u);
    int p = 0, q = 0;
    for (int v : a) ((unsigned)v & bit ? p : q) ^= v;
    return {min(p, q), max(p, q)};
}

int main() {
    assert((singleNumber3({1, 2, 1, 3, 2, 5}) == vector<int>{3, 5}));
    cout << "ok\n";
    return 0;
}
