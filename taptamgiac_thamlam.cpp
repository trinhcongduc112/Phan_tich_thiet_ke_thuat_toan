#include<bits/stdc++.h>
using namespace std;
int main(){
    int n, L=1, R=1, res = 1;
    cin >> n;
    int a[n+5];
    
    for(int i = 1; i<=n ; i++){
        cin >> a[i];
    }
    sort(a+1,a+n+1); //a[1] den a[n+1]
    for(; R<=n ; R++){  // 
        while (L<R && a[L] + a[L+1] <= a[R]) // cong 2 diem dau day xem co nho hon cuoi day hay khong
            L++;
        res = max(res, R-L+1); 
        
    }
    if (res < 3) cout << "Khong the tao ra day thoa man";
    else cout << res;
    return 0;
}


// R-L+1: 

// // 1 1 2 2 3 3
//    1 2 3 4 5 6 
// R = 1 a[L] a[L+1] > R
// R = 2 1 + 1 > 1
// R = 3 1 + 1 <= 2 --> L = 2
// R = 4  a[2] + a[3] = 1 + 2 > a[4] = 2
// R = 5  3 --> L = 3
// R = 6  4 > 3 --> out 
// R = 7 


buoc 6 L =4 R = 6 ré = 4
