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

int countLIS(const vector<int>& a) {
    int n = (int)a.size(), best = 0, total = 0;
    vector<int> len(n, 1), cnt(n, 1);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < i; j++) {
            if (a[j] >= a[i]) continue;
            if (len[j] + 1 > len[i]) len[i] = len[j] + 1, cnt[i] = cnt[j];
            else if (len[j] + 1 == len[i]) cnt[i] += cnt[j];
        }
        if (len[i] > best) best = len[i], total = 0;
        if (len[i] == best) total += cnt[i];
    }
    return total;
}

int main() {
    assert(countLIS({1, 3, 5, 4, 7}) == 2 && countLIS({2, 2, 2}) == 3);
    cout << "ok\n";
    return 0;
}
