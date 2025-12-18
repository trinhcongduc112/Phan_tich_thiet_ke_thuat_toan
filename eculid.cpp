#include<bits/stdc++.h>
using namespace std;
#define input(a) {cout <<"Nhap " << #a << " = "; cin >> a;}
// #a duoc su dung de bieu dien ten cua bien a duoi dang mot chuoi ki tu  
int main()
{
	int a,b;
	B1:
		input(a);
		input(b);
	B2:
		if(a!=b)
		{
			a>b?a-=b:b-=a;
			goto B2;
			}	
    B3: cout << "ucln " << a;
}


