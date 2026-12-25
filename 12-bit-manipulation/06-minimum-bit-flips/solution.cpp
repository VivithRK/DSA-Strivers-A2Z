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

int minFlips(unsigned start, unsigned goal) {
    int c = 0;
    for (unsigned x = start ^ goal; x; x &= x - 1) c++;
    return c;
}

int main() {
    assert(minFlips(10, 7) == 3);
    cout << "ok\n";
    return 0;
}
