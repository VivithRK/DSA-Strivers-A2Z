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

bool isPalindrome(int x) {
    if (x < 0 || (x % 10 == 0 && x)) return false;
    int half = 0;
    for (; x > half; x /= 10) half = half * 10 + x % 10;
    return x == half || x == half / 10;
}

int main() {
    assert(isPalindrome(121) && isPalindrome(1221) && isPalindrome(0));
    assert(!isPalindrome(10) && !isPalindrome(-1));
    cout << "ok\n";
    return 0;
}
