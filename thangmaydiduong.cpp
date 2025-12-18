#include<bits/stdc++.h>
using namespace std;
void path(int s, int f, int *p){
	if (s == f) cout << s;
	else {
		path (s,p[f],p); cout << "->" << f;
	}
} 
int main()
{
	int n,k,m,s,f; 
	queue<int> Q;
	cin >> n >>k >> m >>s >>f; 
	int d[n+5] = {}, p[n+5];
	//map<int,int> d; 
	d[s] = 1;
	Q.push(s); 
	while(Q.size() and d[f] ==0) {
		int u = Q.front();
		Q.pop();
		for(int v:{u+k,u-m}){
			if (1<=v && v<=n && d[v] ==0){
				d[v] = d[u]+1;
				p[v] = u;
				Q.push(v);
			}
		}
	}
	
	if(d[f]) {
	cout << "So buoc " << d[f] - 1 << "\n"; path(s,f,p);}
	else cout << "Khong di duoc";
	 
}

// 12 5 7 1 8  

//12 5 7 1 8
//So buoc11
//1->6->11->4->9->2->7->12->5->10->3->8
