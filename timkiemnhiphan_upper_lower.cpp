// tim kiem nhi phan voi upper_bound va lower_bound 
#include<bits/stdc++.h>
using namespace std;
int main()
{
	int a[]={4,7,8,8,8,8,10,12,32,432,634,663,4647,43626}, n= sizeof(a)/sizeof(a[0]);
	// lower bound tra ve con tro tai vi tri nho nhat chua phan tu >= phan tu can tim x
	int *p = lower_bound(a,a+n,8);
	// upper bound tra ve con tro tai vi tri nho nhat chua phan tu > phan tu can tim x
	int *q = lower_bound(a,a+n,8);
	cout << "\nGia tri tra ve " << *q << " tai vi tri " << q-a;
}


