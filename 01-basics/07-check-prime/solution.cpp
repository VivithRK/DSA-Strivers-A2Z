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

bool isPrime(int n) {
    for (long long i = 2; i * i <= n; i++)
        if (n % i == 0) return false;
    return n > 1;
}

int main() {
    assert(isPrime(2) && isPrime(97) && !isPrime(1) && !isPrime(49));
    cout << "ok\n";
    return 0;
}
