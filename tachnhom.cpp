// tach nhom 
#include<bits/stdc++.h>
using namespace std;
int tach(int n){
	if(n <= 4 or n%2){
		return 1;
	}
	return tach(n/2+2) + tach(n/2-2) + 1;
	// neu +1 la cong tat ca nut goc se ra tat ca cac nhom, nut trai + nut phai + nut goc
}
int main()
{
	cout << tach(60);

}


