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

int sumSubarrayMins(const vector<int>& a) {
    const long long MOD = 1000000007;
    vector<int> st;
    long long total = 0;
    int n = (int)a.size();
    for (int i = 0; i <= n; i++) {
        while (!st.empty() && (i == n || a[st.back()] >= a[i])) {
            int m = st.back();
            st.pop_back();
            long long left = m - (st.empty() ? -1 : st.back()), right = i - m;
            total = (total + left * right % MOD * a[m]) % MOD;
        }
        st.push_back(i);
    }
    return (int)total;
}

int main() {
    assert(sumSubarrayMins({3, 1, 2, 4}) == 17 && sumSubarrayMins({2, 2}) == 6);
    cout << "ok\n";
    return 0;
}
