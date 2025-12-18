#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n,m,x,y,k=0;
	freopen("g.txt","r", stdin);
//	ifstream fin("g.txt"); // doc nhung phai thay cin thanh fin
	cin >> n >>m;
	vector<int> A[n+5];
	int d[n+5] = {}, G[n+5] = {}; // d - danh dau va G - nhom toan 0
	for (int i= 1 ; i<=m;i++){
		cin >> x >> y;
		A[x].push_back(y);
		A[y].push_back(x);
	}
	for(int i = 1; i<=n; i++)
	if(d[i] == 0){
		k++;
		d[i] = k;
		stack<int> S; S.push(i);
		G[i]++; // Tăng kích thước của thành phần liên thông với đỉnh ban đầu
		while(S.size()!= 0){
			int u = S.top(); S.pop();
			for(int v:A[u])
				if (d[v] == 0) { // Nếu đỉnh v chưa được duyệt
                        d[v] = k; // Đánh dấu đỉnh v thuộc thành phần thứ k
                        G[k]++; // Tăng kích thước của thành phần liên thông thứ k
                        S.push(v);
                    }
		}	
	} 
	cout <<  k << "\n" << *max_element(G+1,G+k+1);
}


