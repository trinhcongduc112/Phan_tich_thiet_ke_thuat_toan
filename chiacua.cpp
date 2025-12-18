#include<bits/stdc++.h>
using namespace std;
int n, a[100], T = 0, res = 1e9;
void TRY(int k, int A, int B){
    if(k==n){
        res = min(res, abs(B-A));
    }else{
        if(A+a[k]<=T) TRY(k+1, A+a[k], B);
        if(A+a[k]<T+res) TRY(k+1, A, B + a[k]);
    }
}
int main(){
    cin >> n;
    for(int i = 0; i< n; i++){
        cin >> a[i];
        T+= a[i];
    }
    T/=2;
    TRY(0,0,0);
    cout << res;
    // accimulate -> tong day
    // tinh tong day thi dung ham accimulate
}