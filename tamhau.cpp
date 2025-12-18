#include<bits/stdc++.h>
using namespace std;

int C1[2000] = {}, *C = C1 + 1000, P[2000]= {}, A[1000] = {};
int d = 0;

void TRY(int *x, int k, int n) {
    if (k - 1 == n) {
        cout << ++d << " : ";
        for (int i = 1; i <= n; i++) {
            cout << "(" << i << "," << x[i] << ")";
        }
        cout << endl;
        return;
    }

    for (int t = 1; t <= n; t++) {
        if (A[t] == 0 && C[k - t] == 0 && P[k + t] == 0) {
            A[t] = C[k - t] = P[k + t] = 1;
            x[k] = t;
            TRY(x, k + 1, n);
            A[t] = C[k - t] = P[k + t] = 0;
        }
    }
}

int main() {
    int n, x[100];
    cin >> n;
    C[0] = 1; P[n + 1] = 1;
    TRY(x, 1, n);
    cout << "Total solutions: " << d << endl;
    return 0;
}
