#include<bits/stdc++.h>

using namespace std;

long long submax(long long *a,int l,int r){
	if(l==r-1) return a[l];
	long long m=(l+r)/2,t=a[m-1],x=t,z=a[m],y=z;
	for(int i=m-2;i>=l;i--){
		t+=a[i];x=max(x,t);
	}
	for(int i=m+1;i<r;i++){
		z+=a[i];y=max(y,z);
	}
	return max({x+y,submax(a,l,m),submax(a,m,r)});
}

int main(){
	long long n,a[100005];cin>>n;
	for(int i=0;i<n;i++) cin>>a[i];
	cout<<submax(a,0,n);
}