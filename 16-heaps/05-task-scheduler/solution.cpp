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

int leastInterval(const string& tasks, int n) {
    int cnt[26] = {};
    for (char c : tasks) cnt[c - 'A']++;
    int f = *max_element(cnt, cnt + 26);
    int ties = (int)count(cnt, cnt + 26, f);
    return max((int)tasks.size(), (f - 1) * (n + 1) + ties);
}

int main() {
    assert(leastInterval("AAABBB", 2) == 8 && leastInterval("ABC", 5) == 3);
    cout << "ok\n";
    return 0;
}
