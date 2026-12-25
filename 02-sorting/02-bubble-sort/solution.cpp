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

void bubbleSort(vector<int>& a) {
    bool swapped = true;
    for (int end = (int)a.size() - 1; end > 0 && swapped; end--) {
        swapped = false;
        for (int j = 0; j < end; j++)
            if (a[j] > a[j + 1]) swap(a[j], a[j + 1]), swapped = true;
    }
}

int main() {
    vector<int> a{4, 1, 3, 1};
    bubbleSort(a);
    assert((a == vector<int>{1, 1, 3, 4}));
    cout << "ok\n";
    return 0;
}
