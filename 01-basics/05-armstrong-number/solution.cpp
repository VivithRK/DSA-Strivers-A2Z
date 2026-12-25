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

bool isArmstrong(int n) {
    int d = (int)to_string(n).size();
    long long sum = 0;
    for (int m = n; m; m /= 10) {
        long long p = 1;
        for (int i = 0; i < d; i++) p *= m % 10;
        sum += p;
    }
    return sum == n;
}

int main() {
    assert(isArmstrong(153) && isArmstrong(9474) && !isArmstrong(123));
    cout << "ok\n";
    return 0;
}
