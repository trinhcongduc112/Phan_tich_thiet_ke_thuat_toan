#include<bits/stdc++.h>
using namespace std;
int C[105][105]= {}, P[105][105] = {},n,m;
void trace(int u, int v){
    if(P[u][v] == 0) cout << u << "->";
    else{
        trace(u,P[u][v]);
        trace(P[u][v],v);
    }
}

int main(){
    int x,y,w;
    cin >> n >> m;
    for(int i = 1 ; i<= n ; i++)
    for (int j= 1; j <=i ; j++) C[i][j] = C[j][i] = 1e9; // ma tran C toan inf ring duoc toan 0
    while(m--){
        cin >> x >> y >> w;
        C[x][y] = w;
    }
    for(int k = 1; k<=n;k++)
    for(int i=1;i<=n;i++)
    for(int j=1;j<=n;j++)
    {
        if(C[i][j] > C[i][k] + C[k][j]) {
            C[i][j] = C[i][k] + C[k][j];
            P[i][j] = k;
        }
    }
    for(int i=1;i<=n;i++)
    for(int j=1;j<=n;j++)
    if(i!=j){
        if(C[i][j]==1e9) cout << "\nKhong co duong di " << i << " sang " << j;

    }else{
        cout << "\nDdnn " << i << " sang " << j << " " << C[i][j] << " : ";
        trace(i,j);
        cout << j;
    }
}

// 6 10 5
// 1 2 16
// 1 4 14
// 3 1 7
// 2 3 7
// 3 4 2
// 4 5 8
// 3 5 12
// 2 6 4
// 3 6 2
// 5 6 5
// 1 6
// 6 3
// 3 5
// 4 2
// 2 5