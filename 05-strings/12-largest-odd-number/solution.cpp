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

string largestOdd(const string& s) {
    return s.substr(0, s.find_last_of("13579") + 1);
}

int main() {
    assert(largestOdd("35420") == "35" && largestOdd("4206").empty());
    cout << "ok\n";
    return 0;
}
