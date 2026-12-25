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

int countBits(unsigned n) {
    int c = 0;
    for (; n; n &= n - 1) c++;
    return c;
}

int main() {
    assert(countBits(11) == 3 && countBits(0) == 0);
    cout << "ok\n";
    return 0;
}
