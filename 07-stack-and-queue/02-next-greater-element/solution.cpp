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

vector<int> nextGreater(const vector<int>& a) {
    vector<int> out(a.size(), -1), st;
    for (int i = 0; i < (int)a.size(); i++) {
        while (!st.empty() && a[st.back()] < a[i]) {
            out[st.back()] = a[i];
            st.pop_back();
        }
        st.push_back(i);
    }
    return out;
}

int main() {
    assert((nextGreater({1, 3, 2, 4}) == vector<int>{3, 4, 4, -1}));
    cout << "ok\n";
    return 0;
}
