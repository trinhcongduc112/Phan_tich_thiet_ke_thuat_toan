#include<bits/stdc++.h>
using namespace std;
void thapHN (int n,char A, char B, char C ){
	if(n>1){
		thapHN(n-1,A,C,B);
		cout << "\nChuyen dia " << n << " tu " << A <<"sang" << B;
		
	}
	if (n>1){
		thapHN(n-1,C,B,A);
	}
} 
int main()
{
	thapHN(3,'A','B','C');
//	cout << "\nx= " << pow(10,22) / (60*60*24*365); // chay 100
}


