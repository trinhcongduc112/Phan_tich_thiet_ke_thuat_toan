#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,x, S = 0, t = -1e9, c = -1;
    cin >> n;
    for(int i = 1; i<=n; i++){
        cin >> x; 
        S += x;
        x = x ? -1 : 1;
        if(i == 1){
            t =c =x;
        }
        else{
            c = max(c,0) + x;
            t = max(c,t);
        }
    }
    cout << S + t;
}