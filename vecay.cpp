#include<bits/stdc++.h>
using namespace std;
void ve(int n, string p="\n"){
	if(n>4 and n%2 == 0){
		ve(n/2-2,p+"\t");
		
	}
	cout << p << n;
	if(n>4 and n%2 == 0){
		ve(n/2+2, p+"\t");
	}
}
int main()
{
	ve(60);

}


