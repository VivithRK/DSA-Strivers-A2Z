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

bool lemonadeChange(const vector<int>& bills) {
    int five = 0, ten = 0;
    for (int b : bills) {
        if (b == 5) five++;
        else if (b == 10) five--, ten++;
        else if (ten) ten--, five--;
        else five -= 3;
        if (five < 0) return false;
    }
    return true;
}

int main() {
    assert(lemonadeChange({5, 5, 5, 10, 20}));
    assert(!lemonadeChange({5, 5, 10, 10, 20}));
    cout << "ok\n";
    return 0;
}
