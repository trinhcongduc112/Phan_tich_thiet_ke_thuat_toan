// bai toan ve de quy 
#include<bits/stdc++.h>
using namespace std;
map<pair<int, int>, long long> Dic;
long long C(int k, int n){
	if(k == 0 or k == n) return Dic[{k,n}] = 1;
	if(Dic.find({k,n}) == Dic.end()){
		Dic[{k,n}] = C(k-1, n-1) + C(k,n-1);
// neu co thi khong phai tinh, neu ko co thi cat no vao 
	}
	return Dic[{k,n}];
}
int main()
{
	for(int i= 0; i < 10 ; i++){
		cout << "\n";
		for(int j = 0 ; j <= i; j++){
			cout << C(i,j) << " ";
		}
	}
}


