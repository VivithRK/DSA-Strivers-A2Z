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

vector<int> divisors(int n) {
    vector<int> small, large;
    for (int i = 1; (long long)i * i <= n; i++) {
        if (n % i) continue;
        small.push_back(i);
        if (i != n / i) large.push_back(n / i);
    }
    small.insert(small.end(), large.rbegin(), large.rend());
    return small;
}

int main() {
    assert((divisors(36) == vector<int>{1, 2, 3, 4, 6, 9, 12, 18, 36}));
    cout << "ok\n";
    return 0;
}
