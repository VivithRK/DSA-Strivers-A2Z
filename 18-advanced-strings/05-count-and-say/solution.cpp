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

string countAndSay(int n) {
    string s = "1";
    while (--n) {
        string t;
        for (size_t i = 0, j; i < s.size(); i = j) {
            for (j = i; j < s.size() && s[j] == s[i];) j++;
            t += to_string(j - i) + s[i];
        }
        s = t;
    }
    return s;
}

int main() {
    assert(countAndSay(1) == "1" && countAndSay(5) == "111221");
    cout << "ok\n";
    return 0;
}
