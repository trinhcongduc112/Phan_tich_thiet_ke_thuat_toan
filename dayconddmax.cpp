#include<bits/stdc++.h>
using namespace std;
int main(){
    int n, a[100005], k =1,x;
    cin >> n >> a[0];
    while (--n)
    {
        cin >> x;
        if(x>a[k-1]) a[k++] = x;
        *lower_bound(a,a+k,x) = x;
        /* code */
    }
    cout << k;
}
//	else *lower_bound(A.begin(),A.end(),x)=x;     //tang ngat