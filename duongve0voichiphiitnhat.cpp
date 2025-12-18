#include<bits/stdc++.h>
using namespace std;
int main(){
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>>Q;
    map<int, int> M;
    int s, f;
    cin >> s >> f;
    Q.push({0,s}); M[s] = 0;
    while(Q.size())
    {
        auto u  = Q.top(); Q.pop();
        if(u.first > M[u.second]) continue;
        if(u.second == f) return !printf("%d", u.first); // in ra va thoat
        for(int a = 1; a*a <= u.second; a++)
        if(u.second % a == 0)
        {
            int b = u.second/a, c= (b%a ? b + a: b/a) + u.first, v = (a-1) * (b+1);
            if(v >= f && M[v] == 0 or M[v] > c){
                Q.push({c,v});
                M[v] = c;
            }
        }
    }
    cout << -1;
}