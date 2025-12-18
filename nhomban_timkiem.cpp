#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m,k=0,x,y;
    cin >> n >> m;
    vector<int> A[n+5];
    for(int i = 1; i <= m; i++){
        cin >> x >> y;
        A[x].push_back(y);
        A[y].push_back(x);
    }
    int d[n+5] = {}, G[n+5] = {};
    for(int i = 1; i<=n;i++){
        if(d[i] == 0){
            k++;
            d[i] = k;
            G[i] ++;
            stack<int> s; s.push(i);
            while(s.size() != 0){
                int u = s.top(); s.pop();
                for(int v : A[u]){
                    if(d[v] == 0){
                        d[v] = k;
                        G[k] ++;
                        s.push(v);
                    }
                }
            }

        }
    }
    cout << k << " " << *max_element(G+1, G+k+1 );
}