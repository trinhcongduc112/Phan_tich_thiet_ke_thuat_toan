// de quy co nho
#include<bits/stdc++.h>
using namespace std;
map<int, long long> Dic;
long long fib(int n){
	if (Dic.find(n)!=Dic.end()){
		return Dic[n];
	}
	return Dic[n] = n>1?fib(n-1) + fib(n-2) : 1;
}
int main()
{
//	long long x = 1ll<50; // phep dich bit
//	cout << x;
//	cout << "\n" << x/1e9/60/60/24/365.25

	cout << fib(50);
}


