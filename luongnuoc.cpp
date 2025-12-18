#include<bits/stdc++.h>
using namespace std;
long mymax(long a, long b){
	return a>b?a:b;
}
int main()
{
	long n, res=0;
	cin >> n;
	vector<long> a(n,0), L(n,0),R(n,0);
	for (int i=0;i<n;i++){
		cin >> a[i];
	}
	partial_sum (a.begin(), a.end(), L.begin(), mymax);
	partial_sum (a.rbegin(), a.rend(), R.rbegin(), mymax);
//	for (auto x:a) cout << x << " "; cout << endl;
//	for (auto x:L) cout << x << " "; cout << endl;
//	for (auto x:R) cout << x << " "; cout << endl;

	for (int i=1; i< n-1; i++){
		long z= min(L[i-1], R[i-1]);
		if (z>a[i]) res += z- a[i];
	}
	cout << res; 
}
// duyet tu trai qua, duyet tu phai qua, lay so lon hon thay vao
// 7
// 4 7 2 8 3 5 6
