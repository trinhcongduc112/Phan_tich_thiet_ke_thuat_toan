#include<bits/stdc++.h>
using namespace std;
int main(){
    long n, res=0;
    cin >> n;
    long a[n];
    for(auto &x:a){
        cin >> x;
    }
    for(int i =0; i< n-1; i++){
        long z = *max_element(a+i, a+n);
        res += a[i] < z ? z -a[i] : 0;
    }
    cout << res;

}