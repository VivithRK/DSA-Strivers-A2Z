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

double medianTwo(const vector<int>& a, const vector<int>& b) {
    if (a.size() > b.size()) return medianTwo(b, a);
    int n = (int)a.size(), m = (int)b.size(), half = (n + m + 1) / 2, lo = 0, hi = n;
    while (true) {
        int i = (lo + hi) / 2, j = half - i;
        double al = i ? a[i - 1] : -1e18, ar = i < n ? a[i] : 1e18;
        double bl = j ? b[j - 1] : -1e18, br = j < m ? b[j] : 1e18;
        if (al > br) hi = i - 1;
        else if (bl > ar) lo = i + 1;
        else return (n + m) % 2 ? max(al, bl) : (max(al, bl) + min(ar, br)) / 2;
    }
}

int main() {
    assert(medianTwo({1, 3}, {2}) == 2 && medianTwo({1, 2}, {3, 4}) == 2.5 && medianTwo({}, {1}) == 1);
    cout << "ok\n";
    return 0;
}
