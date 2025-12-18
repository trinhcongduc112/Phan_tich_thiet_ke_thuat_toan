// de quy tuong ho
#include<bits/stdc++.h>
using namespace std;
//double abs(double x){
//	return x>0?x:-x;
//}
double SIN(double);
double COS(double);

double SIN(double x){
	if(abs(x) < 1e-4){
		return x;
	} else{
		return 2* SIN(x/2) * COS (x/2);
	}
} 
double COS(double x){
	if(abs(x) < 1e-4){
		return 1;
	} else{
		double u = SIN (x/2) , v = COS(x/2);
		return v*v - u*u;
	}
}
int main()
{
	for(double x = -5; x <= 5; x += 0.3){
		cout << sin(x) << "  " << SIN(x) << "\n";
		cout << cos(x) << "  " << COS(x) << "\n";
	}

}


