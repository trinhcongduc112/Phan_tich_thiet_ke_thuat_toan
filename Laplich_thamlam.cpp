#include <bits/stdc++.h>
using namespace std;

typedef pair<int, int> sk;
#define bd second
#define kt first

int main() {
    int n, m = -1e9, res = 0;
    cin >> n;
    sk A[n];
    for (auto &a : A) {
        cin >> a.bd >> a.kt; // Sửa thứ tự của input
    }
    sort(A, A + n);
    for (auto a : A) {
        if (a.kt > m) { // Sửa so sánh
            res++; // Sửa lỗi gõ
            m = a.bd; // Truy cập phần tử thích hợp của cặp
        }
    }
    cout << res;
    return 0;
}
// 5
// 4 7
// 2 8 
// 3 6
// 7 9
