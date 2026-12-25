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

int removeDuplicates(vector<int>& a) {
    int w = 0;
    for (int x : a)
        if (w == 0 || a[w - 1] != x) a[w++] = x;
    return w;
}

int main() {
    vector<int> a{1, 1, 2, 3, 3};
    assert(removeDuplicates(a) == 3 && a[0] == 1 && a[1] == 2 && a[2] == 3);
    cout << "ok\n";
    return 0;
}
