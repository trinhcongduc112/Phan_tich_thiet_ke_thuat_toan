#include<bits/stdc++.h>
using namespace std;
map<int, bool> C,P,A;
int d = 0;
void TRY(int *x, int k, int n)
{
    if(k-1 == n){
        cout << "\n" << ++d << " : ";
        for(int i = 1; i< n; i++){
            cout << "(" << i  << "," << x[i] << ")";
            return;
        }
         d++;
         return;

    }
    for(int t = 1; t<=n;t++ ){
    if(A[t] == 0 && C[k-t] == 0 && P[k+t] == 0)
    {
        A[t] = C[k-t] = P[k+t] =1;
        x[k] = t;
        TRY(x,k+1,n);
        A[t] = C[k-t] = P[k+t] = 0;
       
    }
    }
}
int main(){
    int n,x[100];
    cin >> n;
    TRY(x,1,n);
    cout << endl;
    cout << d;
}
// duong cheo chinh la tong 