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

vector<int> majority2(const vector<int>& a) {
    int x = 0, y = 1, cx = 0, cy = 0;
    for (int v : a) {
        if (v == x) cx++;
        else if (v == y) cy++;
        else if (!cx) x = v, cx = 1;
        else if (!cy) y = v, cy = 1;
        else cx--, cy--;
    }
    vector<int> out;
    for (int c : {x, y})
        if (count(a.begin(), a.end(), c) > (int)a.size() / 3) out.push_back(c);
    return out;
}

int main() {
    assert((majority2({3, 2, 3}) == vector<int>{3}) && majority2({1, 2, 1, 2}).size() == 2);
    assert(majority2({1, 2, 3}).empty());
    cout << "ok\n";
    return 0;
}
