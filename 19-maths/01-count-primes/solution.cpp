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

int countPrimes(int n) {
    vector<char> composite(max(n, 2));
    int count = 0;
    for (long long p = 2; p < n; p++) {
        if (composite[p]) continue;
        count++;
        for (long long m = p * p; m < n; m += p) composite[m] = 1;
    }
    return count;
}

int main() {
    assert(countPrimes(10) == 4 && countPrimes(2) == 0 && countPrimes(100) == 25);
    cout << "ok\n";
    return 0;
}
