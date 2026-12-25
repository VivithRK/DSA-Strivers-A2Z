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

vector<int> nextGreaterCircular(const vector<int>& a) {
    int n = (int)a.size();
    vector<int> out(n, -1), st;
    for (int i = 0; i < 2 * n; i++) {
        while (!st.empty() && a[st.back()] < a[i % n]) out[st.back()] = a[i % n], st.pop_back();
        if (i < n) st.push_back(i);
    }
    return out;
}

int main() {
    assert((nextGreaterCircular({1, 2, 1}) == vector<int>{2, -1, 2}));
    cout << "ok\n";
    return 0;
}
