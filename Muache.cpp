#include<bits/stdc++.h>

using namespace std;

int main() {
    int n;
    long M, res = 0;
    cin >> n >> M;
    vector<long> a(n);
    for (auto &x : a) {
        cin >> x;
    }
    sort(a.begin(), a.end());

    for (int i = 0; i < n; i++) {
        int duc = min(static_cast<long>(M / a[i]), static_cast<long>(1));
        res += duc;
        M -= duc * a[i];
    }

    if (M >= 0) {
        cout << res << endl;
    } else {
        cout << 0 << endl;
    }
    return 0;
}