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

string kthPermutation(int n, int k) {
    string digits, out;
    int f = 1;
    for (int i = 1; i <= n; i++) digits += char('0' + i), f *= i;
    k--;
    for (int left = n; left > 0; left--) {
        f /= left;
        out += digits[k / f];
        digits.erase(k / f, 1);
        k %= f;
    }
    return out;
}

int main() {
    assert(kthPermutation(3, 3) == "213" && kthPermutation(4, 9) == "2314" && kthPermutation(1, 1) == "1");
    cout << "ok\n";
    return 0;
}
