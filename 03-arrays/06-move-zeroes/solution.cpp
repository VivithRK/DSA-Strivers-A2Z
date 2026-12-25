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

void moveZeroes(vector<int>& a) {
    size_t w = 0;
    for (size_t r = 0; r < a.size(); r++)
        if (a[r] != 0) swap(a[w++], a[r]);
}

int main() {
    vector<int> a{0, 1, 0, 3, 12};
    moveZeroes(a);
    assert((a == vector<int>{1, 3, 12, 0, 0}));
    cout << "ok\n";
    return 0;
}
