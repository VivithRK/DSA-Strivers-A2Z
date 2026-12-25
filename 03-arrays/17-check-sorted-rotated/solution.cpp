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

bool sortedRotated(const vector<int>& a) {
    int drops = 0;
    for (size_t i = 0; i < a.size(); i++) drops += a[i] > a[(i + 1) % a.size()];
    return drops <= 1;
}

int main() {
    assert(sortedRotated({3, 4, 5, 1, 2}) && sortedRotated({1, 1}) && !sortedRotated({2, 1, 3, 4}));
    cout << "ok\n";
    return 0;
}
