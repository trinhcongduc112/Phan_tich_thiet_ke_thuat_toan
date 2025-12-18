// Tim diem chia doi trong tam giac gan voi 1 diem cho truoc
#include<bits/stdc++.h>
using namespace std;
typedef pair<double, double> Diem;
#define x first
#define y second
double const eps= 1e-4;
double dt(Diem A, Diem B) {
	return A.x*B.y - A.y *B.x;
}
double S(Diem A, Diem B, Diem C){
	return abs(dt(A,B) + dt(B,C) + dt(C,A))/2;
}
double bpkc(Diem A, Diem B){
	return (A.x - B.x) *(A.x -B.x) + (A.y - B.y) *(A.y - B.y);
}

Diem tim(Diem A, Diem B, Diem M){
	while (abs(A.x - B.x)> eps or abs(A.y-B.y)>eps){
		Diem C= {(A.x + B.x)/2,(A.y + B.y)/2};
		bpkc(M,A) > bpkc(M,B) ? A = C : B = C;
	}
	return A;
}
int main()
{
	Diem A,B,C,M;
	double const eps= 1e-4;
	cin >> A.x >> A.y >> B.x >> B.y >> C.x >> C.y >> M.x >> M.y;
	if (S(A,B,C) < S(A,B,M) + S(B,C,M) + S(C,A,M)){
		Diem A1 = tim(B,C,M), B1=tim(A,C,M),C1= tim(A,B,M);
		if (bpkc(A1,M) > bpkc(B1,M)) A1 = B1;
		if (bpkc(A1,M) > bpkc(C1,M)) A1 = C1;
		M = A1;
	}
	cout << setprecision(3)<< fixed <<M.x << " " << M.y;
}


