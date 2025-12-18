#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m,a[100005], b[100005], res = 0;

    cin >> n >> m; 
    for(int i = 1; i<=n; i++) cin >> a[i]; sort(a+1,a+n+1);
    for(int j = 1; j<=m; j++) cin >> b[j]; sort(b+1,b+m+1);

    for(int i = 1, j =1; i<=m && j <= n; i++, j++){
        while(a[j] <= b[i]) j++;
        if(j <=n) res++;
    }    
    
    cout << res;
}
// input:
// 3 2
// 3 2 1
// 3 2