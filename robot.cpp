#include<bits/stdc++.h>

using namespace std;

set<pair<int,int>> S;
void dfs(int x,int y){
	if(S.find({x,y})==S.end()){
		S.insert({x,y});
		if(x%2==0) dfs(y,x/2);
		if(y%2==1) dfs((y+1)/2,x);
	}
}

int main(){
	int x,y;
	cin>>x>>y;
	dfs(x,y);cout<<S.size();
}