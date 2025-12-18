#include<bits/stdc++.h>
using namespace std;
int main(){
    long n,x,c,d=0,res;
    cin >> n >> c;
    res = c;
    while(--n){
        cin >> x;
        c = max(c,d) + x;
        res = max(res,c);
    }
    cout << res;
}