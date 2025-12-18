#include<bits/stdc++.h>
using namespace std;
int main(){
    long n,m,k,x,res = 0;
    cin >> n >> k >> m;
    queue<int> Q;
    for(int i=1; i< n+k; i++){
        if(i<=n){
            cin >> x;
        }else{
            x = 0;
        }
        Q.push(x);
        long t = 0;
        while(Q.size()>k){
            Q.pop();
        }
        while(Q.size() > 0  && t+Q.front() <= m){
            t += Q.front();
            Q.pop();
        }
        if(Q.size()){
            Q.front() -=m-t;
            t = m;
        }
        res += t;
    }
    cout << res;
}