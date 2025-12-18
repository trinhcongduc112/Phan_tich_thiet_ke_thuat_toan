#include <iostream>
using namespace std;

const int n = 9;
int a[n][n];

bool kt(int u, int v, int t) {
    for (int i = 0; i < n; i++) {
        if (a[i][v] == t || a[u][i] == t) {
            return false;
        }
    }
    
    int startRow = u / 3 * 3;
    int startCol = v / 3 * 3;
    
    for (int i = startRow; i < startRow + 3; i++) {
        for (int j = startCol; j < startCol + 3; j++) {
            if (a[i][j] == t) {
                return false;
            }
        }
    }
    
    return true;
}

void TRY(int u, int v) {
    if (u >= n) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                cout << a[i][j] << " ";
            }
            cout << endl;
        }
        return;
    }
    
    if (a[u][v] != 0) {
        TRY(u + (v + 1) / n, (v + 1) % n);
    } else {
        for (int t = 1; t <= n; t++) {
            if (kt(u, v, t)) {
                a[u][v] = t;
                TRY(u + (v + 1) / n, (v + 1) % n);
                a[u][v] = 0;
            }
        }
    }
}

int main() {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
        }
    }
    TRY(0, 0);
    return 0;
}
