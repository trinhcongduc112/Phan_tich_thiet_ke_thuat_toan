#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n;
	stack<int> S;
	set<int> Out;
	cin >> n;
	S.push(n);
	Out.insert(n);
	while(S.size()){ // while(S.size() != 0 )
		int u = S.top(); S.pop(); // pop loai bo phan tu dau
		for(int a = 1; a*a<=u; a++){
			if (u%a == 0){
				int v = (a-1) * (u/a+1);
				if (Out.find(v) == Out.end()){ // Out.end() chi den mot ptu sau cung cua tap out
					S.push(v); Out.insert(v);
				} 
			}
		}
	}
	for(int x:Out) cout << x << " ";
}  


