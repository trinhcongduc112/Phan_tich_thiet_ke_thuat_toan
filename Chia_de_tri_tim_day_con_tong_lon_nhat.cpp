#include <iostream>
#include <algorithm>

using namespace std;

long tong(int a[], int left, int right) {
    if (left == right - 1) return a[left];
    long m = (left + right) / 2, t = a[m - 1], x = t, z = a[m], y = z;
    for (int i = m - 2; i >= left; --i) {
        t += a[i];
        x = max(x, t);
    }
    for (int i = m + 1; i < right; ++i) {
        z += a[i];
        y = max(y, z);
    }
    return max(x + y, max(tong(a, left, m), tong(a, m, right)));
}

int main() {
    int a[1000005], n;
    cin >> n;
    for (int i =0 ; i < n; ++i) {
        cin >> a[i];
    }
    cout << tong(a, 0, n);
    return 0;
}