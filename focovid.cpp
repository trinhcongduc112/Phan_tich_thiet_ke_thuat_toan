#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, m, x, y;
    cin >> n >> m;
    vector<vector<int>> A(n + 1);
    for (int i = 0; i < m; i++) {
        cin >> x >> y;
        A[x].push_back(y);
        A[y].push_back(x);
    }
    queue<int> Q;
    map<int, int> M;
    map<int, int> F;
    cin >> F[0];
    for (int i = 1; i <= F[0]; i++) {
        cin >> x;
        Q.push(x);
        M[x] = 0;
    }
    while (!Q.empty()) {
        int u = Q.front();
        Q.pop();
        for (int i = 0; i < A[u].size(); i++) {
            int v = A[u][i];
            if (M.find(v) == M.end()) {
                Q.push(v);
                M[v] = M[u] + 1;
                F[M[v]]++;
            }
        }
    }
    for (int i = 0; i <= M.size(); i++) {
        if(F[i]!=0)
		cout << "F"<<i<<": "<<F[i] << endl;
    }


    return 0;
}
