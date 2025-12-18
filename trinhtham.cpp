#include <bits/stdc++.h>
using namespace std;

int main() {
    priority_queue<pair<int, int>> Q;
    int n,k,x;
    cin >> n >> k;
    for(int i = 1 ; i <= n ; i++){
        cin >> x;
        while(Q.size() && Q.top().first <= x ) Q.pop(); // bo nhung so be
        Q.push({x,i});
        if(i>=k){
            while(i-Q.top().second >= k) Q.pop(); // bo nhung so xa
            cout << Q.top().first << " ";
        }
    }
}