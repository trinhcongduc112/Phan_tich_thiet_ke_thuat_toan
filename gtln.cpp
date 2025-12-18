#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> so(n);
    for (int i = 0; i < n; ++i) {
        cin >> so[i];
    }

    vector<char> operators(n - 1);
    for (int i = 0; i < n - 1; ++i) {
        cin >> operators[i];
    }

    sort(so.begin(), so.end(), greater<int>());
    sort(operators.begin(), operators.end());

    long long res = so[0]; 

    for (int i = 1; i < n; ++i) {
        if (operators[i - 1] == '+') {
            res += so[i];
        } else {
            res -= so[i];
        }
    }

    cout << res << endl;

    return 0;
}