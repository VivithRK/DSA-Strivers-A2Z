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

const int INF = 1000000000;

void floydWarshall(vector<vector<int>>& d) {
    int n = (int)d.size();
    for (int k = 0; k < n; k++)
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                if (d[i][k] < INF && d[k][j] < INF) d[i][j] = min(d[i][j], d[i][k] + d[k][j]);
}

int main() {
    vector<vector<int>> d{{0, 4, INF}, {INF, 0, -1}, {2, INF, 0}};
    floydWarshall(d);
    assert((d == vector<vector<int>>{{0, 4, 3}, {1, 0, -1}, {2, 6, 0}}));
    cout << "ok\n";
    return 0;
}
