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

int maximalRectangle(const vector<string>& g) {
    int C = (int)g[0].size(), best = 0;
    vector<int> h(C + 1);
    for (auto& row : g) {
        vector<int> st;
        for (int c = 0; c <= C; c++) {
            if (c < C) h[c] = row[c] == '1' ? h[c] + 1 : 0;
            while (!st.empty() && h[st.back()] >= h[c]) {
                int height = h[st.back()];
                st.pop_back();
                best = max(best, height * (c - (st.empty() ? 0 : st.back() + 1)));
            }
            st.push_back(c);
        }
    }
    return best;
}

int main() {
    assert(maximalRectangle({"10100", "10111", "11111", "10010"}) == 6 && maximalRectangle({"0"}) == 0);
    cout << "ok\n";
    return 0;
}
