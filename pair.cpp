#include<bits/stdc++.h>
using namespace std;
// pair duoc su dung de ket hop 2 kieu du lieu voi nhau, no cung cap 2 gia tri di kem nhung chi su dung 1 bien 
int main()
{
	pair<double, double> A(3,4), B=A,C,D,E; // C1 : pair <d,d> A (3,4)
	C = make_pair(4,5); // C = make_pair
	D = pair<double, double> (6,7); // D = pair<d,d>
	E = {1,2}; // E= {,}
	cout << "\nB = " << B.first << " " << B.second;	
	cout << "\nC = " << C.first << " " << C.second;	
	cout << "\nD = " << D.first << " " << D.second;	
	cout << "\nE = " << E.first << " " << E.second;	
	
}


