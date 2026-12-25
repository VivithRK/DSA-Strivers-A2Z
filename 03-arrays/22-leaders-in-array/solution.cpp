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

vector<int> leaders(const vector<int>& a) {
    vector<int> out;
    for (int i = (int)a.size() - 1; i >= 0; i--)
        if (out.empty() || a[i] >= out.back()) out.push_back(a[i]);
    reverse(out.begin(), out.end());
    return out;
}

int main() {
    assert((leaders({16, 17, 4, 3, 5, 2}) == vector<int>{17, 5, 2}));
    cout << "ok\n";
    return 0;
}
