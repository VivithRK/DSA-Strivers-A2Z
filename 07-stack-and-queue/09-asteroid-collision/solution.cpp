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

vector<int> collide(const vector<int>& a) {
    vector<int> st;
    for (int x : a) {
        bool alive = true;
        while (alive && x < 0 && !st.empty() && st.back() > 0) {
            alive = st.back() < -x;
            if (st.back() <= -x) st.pop_back();
        }
        if (alive) st.push_back(x);
    }
    return st;
}

int main() {
    assert((collide({5, 10, -5}) == vector<int>{5, 10}));
    assert(collide({8, -8}).empty());
    assert((collide({10, 2, -5}) == vector<int>{10}));
    cout << "ok\n";
    return 0;
}
