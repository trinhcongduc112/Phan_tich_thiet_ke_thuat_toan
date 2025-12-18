#include<bits/stdc++.h>
using namespace std;
int x[100],n;
void TRY(int k){
    if(k==n){
        for(int i = 0; i< n; i++){
        cout << x[i] ;
        
    }
        cout << "\n";
        return;
    }
    for(int t = 1; t <= n; t++){
        int ok = 1;
        for(int j= 0; j<k && ok; j++){ // j < k va ok = 1
            if(x[j] == t) ok =0;
            
        }
        if(ok) {
                x[k] = t; TRY(k+1);
            }
    }
}
int main(){
    cin >> n;
    TRY(0);
}