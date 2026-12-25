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

int countDigits(long long n) {
    int c = 0;
    do c++, n /= 10;
    while (n);
    return c;
}

int main() {
    assert(countDigits(0) == 1 && countDigits(1204) == 4);
    cout << "ok\n";
    return 0;
}
