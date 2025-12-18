#include <bits/stdc++.h>
using namespace std;

typedef pair<int, int> sk;
#define bd first // Change second to first
#define kt second // Change first to second

void sol(){
    int n;
	cin >> n;
	vector<pair<int, int>> lich;
	for(int i = 0; i < n; i++){
		pair<int, int> pi;
		int pf, ps;
		cin >> pf >> ps;
		pi.first = pf;
		pi.second = ps;
		lich.push_back(pi);
	}	
	sort(lich.begin(), lich.end(), orderBySecond);
	
	int m1 = -1e9, m2 = -1e9;
	int res = 0;
	for(int i = 0; i < n; i++){
		pair<int, int> pi = lich.at(i);
		if(m1 < m2) swap(m1, m2);
		if(pi.first > m1) {
			res++;
			m1 = pi.first;
		} else if(pi.first > m2){
			res++;
			m2 = pi.second;
		}
	}
	// code in phone
	cout << res;
}
int main() {
    int t;
    cin >> t;
    while(t--) sol();
    return 0;
}

// 4
// 3
// 1 2
// 2 3
// 2 4
// 3
// 1 5
// 1 5
// 1 5
// 4
// 1 10
// 1 3
// 4 6
// 7 10
// 4
// 1 10
// 1 3
// 3 6
// 7 10