#include<bits/stdc++.h>
using namespace std;

int main()
{
	int n,k,m,s,f; 
	queue<int> Q;
	cin >> n >>k >> m >>s >>f; 
	//int d[n+5] = {};
	map<int,int> d; 
	d[s] = 1;
	Q.push(s); 
	while(Q.size() and d[f] ==0) {
		int u = Q.front();
		Q.pop();
		for(int v:{u+k,u-m}){
			if (1<=v && v<=n && d[v] ==0){
				d[v] = d[u]+1;
				Q.push(v);
			}
		}
	}
	cout << d[f]-1;
	 
}

// 12 5 7 1 8  
//11 
