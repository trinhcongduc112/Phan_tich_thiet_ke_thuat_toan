// so thuc dung double, so nguyen long long
#include<bits/stdc++.h>
using namespace std;
int main(){
	long n, res = 0;
	cin >> n;
	long a[n];
	for(auto &x : a) // x co dau & nen x ban dau la a0, xogn den a1,.... 
	{
		cin >> x; // nhap tu a0 den n-1, chay den n-1 thi phai ban thoi, chu de den ngay cuoi cung thi ban het chu
	}
	for (int i=0;i<n-1;i++){
		long z = *max_element(a+i,a+n); // max(ai,...a[n-1])
		res += a[i] <z ? z-a[i] : 0;
	}
	cout << res;
}
