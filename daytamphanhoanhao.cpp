#include<bits/stdc++.h>
using namespace std;
int x[100], n;
void TRY(int k) {
    if (k == n) {
        for (int i = 0; i < n; i++) {
            cout << x[i];
        }
        cout << "\n";
        return;
    }
    for (int t = 0; t < 3; t++) { 
        int ok = 1;
        for (int j = 0; j < k && ok; j++) {
            if (x[j] == t) ok = 0;
        }
        if (ok) {
            x[k] = t; TRY(k + 1);
        }
    }
}

int main() {
    cin >> n;
    if (n % 3 != 0) {
        cout << "-1" << endl;
        return 0;
    }
    TRY(0);
    return 0;
}
