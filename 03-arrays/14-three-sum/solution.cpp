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

vector<vector<int>> threeSum(vector<int> a) {
    sort(a.begin(), a.end());
    vector<vector<int>> out;
    int n = (int)a.size();
    for (int i = 0; i < n && a[i] <= 0; i++) {
        if (i && a[i] == a[i - 1]) continue;
        int l = i + 1, r = n - 1;
        while (l < r) {
            long long s = (long long)a[i] + a[l] + a[r];
            if (s < 0) l++;
            else if (s > 0) r--;
            else {
                out.push_back({a[i], a[l], a[r]});
                l++, r--;
                while (l < r && a[l] == a[l - 1]) l++;
            }
        }
    }
    return out;
}

int main() {
    assert((threeSum({-1, 0, 1, 2, -1, -4}) == vector<vector<int>>{{-1, -1, 2}, {-1, 0, 1}}));
    assert(threeSum({0, 0, 0, 0}).size() == 1);
    cout << "ok\n";
    return 0;
}
