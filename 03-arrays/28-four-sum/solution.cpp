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

vector<vector<int>> fourSum(vector<int> a, long long target) {
    sort(a.begin(), a.end());
    vector<vector<int>> out;
    int n = (int)a.size();
    for (int i = 0; i < n; i++) {
        if (i && a[i] == a[i - 1]) continue;
        for (int j = i + 1; j < n; j++) {
            if (j > i + 1 && a[j] == a[j - 1]) continue;
            int l = j + 1, r = n - 1;
            while (l < r) {
                long long s = (long long)a[i] + a[j] + a[l] + a[r];
                if (s < target) l++;
                else if (s > target) r--;
                else {
                    out.push_back({a[i], a[j], a[l++], a[r--]});
                    while (l < r && a[l] == a[l - 1]) l++;
                }
            }
        }
    }
    return out;
}

int main() {
    assert(fourSum({1, 0, -1, 0, -2, 2}, 0).size() == 3 && fourSum({2, 2, 2, 2, 2}, 8).size() == 1);
    cout << "ok\n";
    return 0;
}
