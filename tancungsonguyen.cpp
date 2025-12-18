#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
long long M = 100;
long long POW(long long a, long long n){
	if (n == 0){
		return 1;
	}
	if (n % 2){
		return a * POW(a * a % M, n/2) %M;
	}
	return POW(a*a %M, n/2);
}
int main()
{
	string a,n;
	LL A=0, N= 0;
	cin >> a; for (auto x:a) A = (A * 10 + x - '0') %M;
	cin >> n; for (auto x:n) N = (N*10+x-'0') % 400;
	if(N==0) N = 400;
	cout << setw(3) << setfill('0') << POW(A,N);

}


