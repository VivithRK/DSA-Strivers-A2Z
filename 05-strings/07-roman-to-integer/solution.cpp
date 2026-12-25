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

int romanToInt(const string& s) {
    unordered_map<char, int> v{{'I', 1}, {'V', 5}, {'X', 10}, {'L', 50}, {'C', 100}, {'D', 500}, {'M', 1000}};
    int total = 0;
    for (size_t i = 0; i < s.size(); i++) {
        int x = v[s[i]];
        total += i + 1 < s.size() && x < v[s[i + 1]] ? -x : x;
    }
    return total;
}

int main() {
    assert(romanToInt("MCMXCIV") == 1994 && romanToInt("III") == 3);
    cout << "ok\n";
    return 0;
}
