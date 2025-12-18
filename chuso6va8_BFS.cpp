#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,u,v;
    cin >> n;
    queue<int> Q;
    map<int, string> M;
    // if(n%5 == 0){
	// 	cout << "0";
	// 	return 0;
	// }
    Q.push(6%n); M[6%n]="6";
    Q.push(8%n); M[8%n]="8";
    while(Q.size() > 0 && M.find(0) == M.end()){
        u = Q.front(); Q.pop();
        v = (u*10 + 6)% n;
        if(M.count(0) == 0){
            Q.push(v);
            M[v] = M[u] + "6";
        }
         v = (u*10 + 8) % n;
        if(M.count(0) == 0){
            Q.push(v);
            M[v] = M[u] + "8";
        }
    }
    if(M.count(0) == 0){
        cout << 0;
    }
    else{
        cout << M[0];
    }
}