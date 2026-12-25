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

int averageWait(vector<int> jobs) {
    sort(jobs.begin(), jobs.end());
    long long clock = 0, wait = 0;
    for (int t : jobs) wait += clock, clock += t;
    return (int)(wait / (long long)jobs.size());
}

int main() {
    assert(averageWait({4, 3, 7, 1, 2}) == 4);
    cout << "ok\n";
    return 0;
}
