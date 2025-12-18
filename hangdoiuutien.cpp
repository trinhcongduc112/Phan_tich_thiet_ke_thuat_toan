#include <bits/stdc++.h>
using namespace std;
struct ss{
    bool operator()(int a, int b) {if(a%2 == b%2) return a>b; return a%2 > b%2;}
};
int main(){
    // priority_queue<int> Q; // uu tien lon, tu lon xuong be
    // priority_queue<int, vector<int>, greater<int>> Q;
    priority_queue<int, vector<int>, ss> Q;
    for (int x:{4,7,2,8,5,7,3,6}) Q.push(x);
    while(Q.size()){
        cout << Q.top() << " ";
        Q.pop();
    }
}
// sort sap xep greater giam dan
// cai nay ngc lai