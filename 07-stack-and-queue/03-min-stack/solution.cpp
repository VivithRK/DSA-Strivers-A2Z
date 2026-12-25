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

class MinStack {
    vector<pair<int, int>> st;  // {value, minimum so far}
public:
    void push(int x) { st.push_back({x, st.empty() ? x : min(x, st.back().second)}); }
    void pop() { st.pop_back(); }
    int top() const { return st.back().first; }
    int getMin() const { return st.back().second; }
};

int main() {
    MinStack s;
    s.push(3), s.push(1), s.push(2);
    assert(s.getMin() == 1 && s.top() == 2);
    s.pop(), s.pop();
    assert(s.getMin() == 3);
    cout << "ok\n";
    return 0;
}
