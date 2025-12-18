#include <bits/stdc++.h>
using namespace std;

int a[200], res = 0, n, M;
string pa;

void TRY(int k, int T, string x) {
    if (k == n + 1) {
        if (res < T) {
            res = T;
            pa = x;
        }
    } else {
        TRY(k + 1, T, x + '0');
        if (T + a[k] <= M)
            TRY(k + 1, T + a[k], x + '1');
    }
}

int main() {
    cin >> n >> M;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    TRY(1, 0, "");

    cout << res << "\n";
    for (int i = 0; i < n; i++) {
        if (pa[i] == '1') {
            cout << a[i + 1] << " ";
        }
    }
    return 0;
}
// 4 40
// 17 26 19 8