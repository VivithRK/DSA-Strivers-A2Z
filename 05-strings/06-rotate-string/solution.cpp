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

bool isRotation(const string& s, const string& goal) {
    return s.size() == goal.size() && (s + s).find(goal) != string::npos;
}

int main() {
    assert(isRotation("abcde", "cdeab") && !isRotation("abc", "acb") && !isRotation("aa", "a"));
    cout << "ok\n";
    return 0;
}
