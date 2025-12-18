// dem cap so co tong gioi han 
#include<bits/stdc++.h>
using namespace std;
int main()
{
//	freopen("t.cpp","r", stdin);
	int n,M;
	cin >> n >> M;
	int a[n];
	for(auto &x:a){
		cin >> x;
	}
	sort(a,a+n);
	long long res = 0;
	for(int i=0;i<n;i++){
		res += upper_bound(a,a+i,M-a[i])-a;
	}
	cout << res;

}


