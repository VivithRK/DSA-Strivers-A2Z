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

vector<int> divisibleSubset(vector<int> a) {
    sort(a.begin(), a.end());
    int n = (int)a.size(), end = 0;
    vector<int> len(n, 1), from(n, -1), out;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < i; j++)
            if (a[i] % a[j] == 0 && len[j] + 1 > len[i]) len[i] = len[j] + 1, from[i] = j;
        if (len[i] > len[end]) end = i;
    }
    for (int i = end; i >= 0; i = from[i]) out.push_back(a[i]);
    reverse(out.begin(), out.end());
    return out;
}

int main() {
    assert((divisibleSubset({8, 3, 1, 2, 4}) == vector<int>{1, 2, 4, 8}));
    cout << "ok\n";
    return 0;
}
