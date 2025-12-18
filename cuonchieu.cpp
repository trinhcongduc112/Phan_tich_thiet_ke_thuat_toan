#include<bits/stdc++.h>
using namespace std;
int main()
{
	int a[] ={ 123,45,78, 10 ,9 ,569,10,700};
	int n = sizeof(a) / sizeof(int);
	int b[n],c[n];
	partial_sum(a,a+n,b); // partial_sum
	partial_sum(a,a+n,c,multiplies<int>());
	for (auto x:a) cout << x << " " ; cout << "\n";
	for (auto x:b) cout << x <<" "; cout << "\n" ;
	for (auto x:c) cout << x <<" "; cout << "\n" ;
}


