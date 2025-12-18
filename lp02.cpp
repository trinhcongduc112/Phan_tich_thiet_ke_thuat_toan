#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    int quotient = n / 4; 
    int remainder = n % 4;
    int basePrice = 1000; 
    int a[] = {-58, 192, 442, 692}; 
    int totalPrice = quotient * basePrice + a[remainder];
    cout << totalPrice;
}
