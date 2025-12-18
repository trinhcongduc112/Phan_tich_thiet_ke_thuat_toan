#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,M = 1e4, m, C[10004] = {},a,b,q;
    cin >> n;
    for(int i=1; i<=n; i++){
        cin >> a >> b;
        for(int j = 1e4; j>=a; j--){
            C[j] = max(C[j], b + C[j-a]);
        }
    }
    cin >> q;
    while(q--){
        cin >> M;
        cout << C[M] << "\n";
    }
}