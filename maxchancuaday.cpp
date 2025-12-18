// tim max chan cua 1 day 
#include<bits/stdc++.h>
using namespace std;
int mymax(int a, int b) {
    return (a%2 and b%2) ? -INT_MAX :((a-b)%2==0? (a>b?a:b) : (a%2?b:a));  // trong C dung thi tuc la khac  0 nen khong can viet !=0 chi % la duoc
//	return a> b ? a:b;
}
int main()
{
	int a[] ={ 123,45,78, 10 ,9 ,569,10,700, 702};
	int n = sizeof(a) / sizeof(int);
	int *p = max_element(a+4,a+8); // max(a4...a7)  tra ve con tro
	cout << "Max  la: " << *p << " Tai: " << p-a; 
	int t = accumulate(a,a+n,-INT_MAX, mymax); // tra ve gia tri ca day
	// max: -1, tong : 0
	cout << "\n" << t;
}
// Muon biet max cua 3,nhieu ptu thi dung max({x,y,z})
// accumulate
