#include <bits/stdc++.h>
using namespace std;
struct ss{
    bool operator()(int a, int b) {if(a%3 == b%3) return a<b; return a%3 < b%3;}
};
// so truc ss la doi tuong nen can ()
int main(){
    // int n;
    // cin >>n;
    // int a[n];
    // for(auto &x:a){
    //     cin >> x;
    // }
    // sort(a,a+n,ss());
    // for(auto x:a) cout << x <<" ";

    int n,x;
    cin >> x;
    priority_queue<int, vector<int>, ss> Q;
    while(n--){
        cin >> x;
        Q.push(x);
    }
    while(Q.size()){
        cout << Q.top() << " ";
        Q.pop();
    }
}

//  12
//  4 7 2 8 4 8 3 2 4 9 3 6