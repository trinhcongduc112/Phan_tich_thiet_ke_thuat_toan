#include<bits/stdc++.h>
using namespace std;
int main(){
    long n, res = 0, k;
    cin >> n >> k;
    long a[n];
    for(auto &x:a){
        cin >> x;
    }
    sort(a,a+n, greater<long>()); // giam dan, con tang dan thi xoa greater hoac dung less
    for(int i = 0; i< n && a[i] > i*k; i++){
        res += a[i] - i*k;
    }
    cout << res;
}