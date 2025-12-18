#include<bits/stdc++.h>
using namespace std;
int main(){
	int n;
	cin >> n;
	int res = n % 4;
	if(res == 0){
		cout << 1000*(n/4) - 58;
	}
	else if(res == 1){
		cout << 1000*(n/4) + 192;
	}
	else if(res == 2){
		cout << 1000*(n/4) + 442;
	}
	else{
		cout << 1000*(n/4) + 692;
	}
}
