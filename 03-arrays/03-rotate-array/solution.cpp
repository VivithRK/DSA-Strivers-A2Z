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

void rotateRight(vector<int>& a, int k) {
    if (a.empty()) return;
    k %= (int)a.size();
    reverse(a.begin(), a.end());
    reverse(a.begin(), a.begin() + k);
    reverse(a.begin() + k, a.end());
}

int main() {
    vector<int> a{1, 2, 3, 4, 5};
    rotateRight(a, 7);
    assert((a == vector<int>{4, 5, 1, 2, 3}));
    cout << "ok\n";
    return 0;
}
