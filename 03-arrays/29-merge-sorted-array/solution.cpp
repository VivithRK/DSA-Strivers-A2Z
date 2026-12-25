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

void mergeInto(vector<int>& a, int n, const vector<int>& b) {
    int i = n - 1, j = (int)b.size() - 1;
    for (int w = i + j + 1; j >= 0; w--) a[w] = i >= 0 && a[i] > b[j] ? a[i--] : b[j--];
}

int main() {
    vector<int> a{1, 5, 6, 0, 0};
    mergeInto(a, 3, {0, 5});
    assert((a == vector<int>{0, 1, 5, 5, 6}));
    cout << "ok\n";
    return 0;
}
