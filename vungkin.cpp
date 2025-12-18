#include<bits/stdc++.h>

using namespace std;

#define For(i,a,b) for(int i=a;i<=b;i++)

int a[205][205],n,m;
pair<int,int> Next[] = {{0,-1},{0,1},{1,0},{-1,0}};
void dfs(int u,int v){
	a[u][v]=1;
	for(auto z:Next) if(a[u+z.first][v+z.second]==0) dfs(u+z.first,v+z.second);
}

int main(){
	cin>>n>>m;
	For(i,1,n)
	For(j,1,m) cin>>a[i][j];
	For(i,0,n+1) a[i][0]=a[i][m+1]=1;//them 2 cot toan 1
	For(j,0,m+1) a[0][j]=a[n+1][j]=1;//them 2 hang toan 1
	int k=0;
	For(i,1,n){
		if(a[i][1]==0) dfs(i,1);
		if(a[i][m]==0) dfs(i,m);
	}
	
	For(j,1,m){
		if(a[1][j]==0) dfs(1,j);
		if(a[n][j]==0) dfs(n,j);
	}
	
	For(i,1,n)
	For(j,1,m) if(!a[i][j]){
		k++;
		dfs(i,j);
	}
	cout<<k;
}