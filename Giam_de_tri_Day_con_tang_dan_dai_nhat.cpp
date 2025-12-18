#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> b;
    for (int i = 0; i < n; ++i) {
        int x; cin >> x;
        if (!b.size() || b.back() < x) {
            b.push_back(x);
        } else {
            *lower_bound(b.begin(), b.end(), x) = x;
        }
    }
    cout << b.size();
    return 0;
}