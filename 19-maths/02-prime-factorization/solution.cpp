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

vector<int> primeFactors(int n) {
    vector<int> out;
    for (int p = 2; (long long)p * p <= n; p++)
        for (; n % p == 0; n /= p) out.push_back(p);
    if (n > 1) out.push_back(n);
    return out;
}

int main() {
    assert((primeFactors(60) == vector<int>{2, 2, 3, 5}) && (primeFactors(13) == vector<int>{13}));
    cout << "ok\n";
    return 0;
}
