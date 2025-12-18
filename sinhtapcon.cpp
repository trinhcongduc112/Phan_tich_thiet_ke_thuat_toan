#include<bits/stdc++.h>
using namespace std;
int main(){
    int a[] = {4,7,2,8,1,6} , n = sizeof(a) / sizeof(int);
    next_permutation(a,a+n);
    for(auto x:a) cout << x << " ";
}