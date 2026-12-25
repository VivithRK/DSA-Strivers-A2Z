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

int trap(const vector<int>& h) {
    int l = 0, r = (int)h.size() - 1, lm = 0, rm = 0, water = 0;
    while (l < r) {
        if (h[l] < h[r]) {
            lm = max(lm, h[l]);
            water += lm - h[l++];
        } else {
            rm = max(rm, h[r]);
            water += rm - h[r--];
        }
    }
    return water;
}

int main() {
    assert(trap({0, 1, 0, 2, 1, 0, 1, 3, 2, 1, 2, 1}) == 6 && trap({}) == 0);
    cout << "ok\n";
    return 0;
}
