#include <iostream>
#include <algorithm>

using namespace std;

int a[100005], b[100005], c[100005], n;

long tong(int left, int right) {
    if (left == right - 1) return 0;
    int m = (left + right) / 2, i = 0, j = 0, k;
    long s = tong(left, m) + tong(m, right);
    for (k = m - 1; k >= left; --k) {
        b[++i] = a[k];
    }
    for (k = right - 1; k >= m; --k) {
        c[++j] = a[k];
    }
    for (k = left; k < right; ++k) {
        if (i > 0 && j > 0) {
            if (c[j] < b[i]) {
                s += i;
                a[k] = c[j--];
            } else {
                a[k] = b[i--];
            }
        }else {
            a[k] = i > 0 ? b[i--] : c[j--];
        }
    }
    return s;
}

int main() {
    cin >> n;
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    cout << tong(1, n + 1);
    return 0;
}