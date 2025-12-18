#include<bits/stdc++.h>
using namespace std;
bool checksnt(int n){
	if (n < 2) return false;
	for (int i=2; i<=sqrt(n); i++){
		if (n % i == 0){
			return false;
		}
	}
	return true;
} 
int count(int L, int R){
	int count = 0;
	for (int i = L; i <= R; i++){
		if(checksnt(i)){
			count ++;
		}
	}
	return count;
}
int main()
{
	 int T;
	 cin >> T;
	 for (int i = 0; i < T; i++){
	 	int L,R;
	 	cin >> L >> R;
	 	cout << count(L,R) << endl;
	 }
}
//2
//2 3
//10 15

