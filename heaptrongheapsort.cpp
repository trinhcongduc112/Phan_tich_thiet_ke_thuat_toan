#include <bits/stdc++.h>
// make_heap se quan tam den thang to nhat, may dua khac thi ke 
using namespace std;
int main(){
    int a[] = {42,17,12,38,53,97,22,51};
    make_heap(a,a+8);
    for(auto x:a) cout << x << " ";
}
