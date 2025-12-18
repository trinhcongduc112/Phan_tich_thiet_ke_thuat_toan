#include<bits/stdc++.h>
using namespace std;
int x[100],n;
void TRY(int k){
    if(k==n){
        for(int i = 0; i< n; i++){
            cout << x[i] << " ";
        }
        cout << endl;
        return;
    }
    for(int t = 1; t <= n; t++){
        int ok = 1;
        for(int j = 0; j< k && ok; j++){
            if(x[j] == t){
                ok = 0;
            }
        }
        if(ok==1){
            x[k] = t;
            TRY(k+1);
        }
    }
}
int main(){
    cin >> n;
    TRY(0);
}

// neu if(ok) thi tuc la if(ok!=0) --> kham khao, chua xac thuc
// neu (if!ok) thi tuc la if(ok == 0) --> kham khao, chua xac thuc