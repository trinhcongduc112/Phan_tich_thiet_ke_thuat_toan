#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
LL M = 1e9+7;
LL POW(LL a, LL n){
	if(n == 0) return 1;
	if (n % 2) return a * POW(a*a%M, n/2) %M;
	return POW(a*a%M, n/2);
}
int main()
{
	LL A[100005] = {1,1}, B[100005]= {1,1},t,k,n;
	for(int i = 2; i <= 1e5; i++){
		A[i] = (A[i-1]*i)%M;
		B[i] = (B[i-1]*POW(i,M-2))%M;
	}
	cin >> t;
	while(t--){
		cin >> n >> k;
		cout << A[n] * B[k] % M *B[n-k] %M << "\n";
	}	

}


