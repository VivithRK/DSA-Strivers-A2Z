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

int uniquePaths(int m, int n) {
    vector<int> row(n, 1);
    while (--m)
        for (int c = 1; c < n; c++) row[c] += row[c - 1];
    return row[n - 1];
}

int main() {
    assert(uniquePaths(3, 7) == 28 && uniquePaths(1, 1) == 1);
    cout << "ok\n";
    return 0;
}
