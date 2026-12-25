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

int assignCookies(vector<int> need, vector<int> size) {
    sort(need.begin(), need.end());
    sort(size.begin(), size.end());
    size_t child = 0;
    for (int s : size)
        if (child < need.size() && s >= need[child]) child++;
    return (int)child;
}

int main() {
    assert(assignCookies({1, 2, 3}, {1, 1}) == 1);
    assert(assignCookies({1, 2}, {1, 2, 3}) == 2);
    cout << "ok\n";
    return 0;
}
