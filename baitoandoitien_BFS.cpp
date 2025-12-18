#include<bits/stdc++.h>
using namespace std;
int main(){
    queue<int> Q;
    map<int, int> M={{0,0}};
    int n,m;
    cin >> n >> m;
    int a[n];
    for(auto &x:a) cin >> x;
    Q.push(0);
    while(Q.size() > 0 && !M.count(m)){
        int u = Q.front();
        Q.pop();
        for(int &x:a){
            if(x+u <= m && !M.count(x+u)){
                Q.push(x+u);
                M[x+u] = M[u] + 1;
            }
        }
    }
    if(M.find(m)== M.end()){
        cout << "khong doi duoc";
    }else{
        cout << M[m];
    }
}