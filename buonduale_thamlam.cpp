#include<bits/stdc++.h>
using namespace std;
int main(){
    long n,m,k,x,res = 0;
    cin >> n >> k >> m;
    queue<int> Q; // chin hom truoc nhung khong thu het
    for(int i=1; i< n+k;i++){
        if(i<=n) cin >> x; else x=0;
        Q.push(x);
        while(Q.size()>k) Q.pop(); //if cung duoc
        long t = 0;
        while(Q.size() && t+Q.front()<=m){
            t += Q.front();
            Q.pop();
        }
        if(Q.size()){
            Q.front() -= m -t;
            t = m;
        }
        res += t;
    }
    cout << res;
}