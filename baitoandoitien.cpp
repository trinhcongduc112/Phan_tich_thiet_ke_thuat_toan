#include<bits/stdc++.h>
using namespace std;

int main()
{
	int n,m;
	cin >> n >> m;
	int a[n];
	for(auto &x:a){
		cin >> x;
	}
	queue<int> Q;
	Q.push(0);
	map<int, int> M;
	M[0] = 0;
//	int M[m+5] ={};	fill (M+1,M+m+1,1);
	while(Q.size() and M.find(m) == M.end()){
//	while(Q.size() and M[m] == -1)
//	{
		int u = Q.front(); Q.pop();
		for(int x: a){
			//if(x + u <= m && M.find(x+u) == M.end()){
			if(x + u <= m && M.find(x+u) == M.end()){
			
				Q.push(x+u); M[x+u] = M[u] + 1;
			}
		}
	}
		if(M.find(m) == M.end()){
			cout << "Khong duoc";
		}
		else{
			cout << M[m];
		}
	
}


