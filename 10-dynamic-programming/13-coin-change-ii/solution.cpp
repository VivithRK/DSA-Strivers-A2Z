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

int change(int amount, const vector<int>& coins) {
    vector<unsigned long long> ways(amount + 1);
    ways[0] = 1;
    for (int c : coins)
        for (int s = c; s <= amount; s++) ways[s] += ways[s - c];
    return (int)ways[amount];
}

int main() {
    assert(change(5, {1, 2, 5}) == 4 && change(3, {2}) == 0);
    cout << "ok\n";
    return 0;
}
