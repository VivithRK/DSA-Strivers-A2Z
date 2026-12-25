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

void selectionSort(vector<int>& a) {
    for (size_t i = 0; i < a.size(); i++) {
        size_t m = i;
        for (size_t j = i + 1; j < a.size(); j++)
            if (a[j] < a[m]) m = j;
        swap(a[i], a[m]);
    }
}

int main() {
    vector<int> a{4, 1, 3, 1}, e;
    selectionSort(a);
    selectionSort(e);
    assert((a == vector<int>{1, 1, 3, 4}) && e.empty());
    cout << "ok\n";
    return 0;
}
