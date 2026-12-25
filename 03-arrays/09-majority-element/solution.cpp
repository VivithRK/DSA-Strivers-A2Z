#include <algorithm>
#include <cassert>
#include <climits>
#include <cmath>
#include <functional>
#include <iostream>
#include <map>
#include <numeric>
#include <queue>
#include <set>
#include <stack>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>
using namespace std;

int majority(const vector<int>& a) {
    int cand = 0, votes = 0;
    for (int x : a) {
        if (votes == 0) cand = x;
        votes += (x == cand) ? 1 : -1;
    }
    return cand;
}

int main() {
    assert(majority({2, 2, 1, 1, 1, 2, 2}) == 2);
    cout << "ok\n";
    return 0;
}
