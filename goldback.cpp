#include <bits/stdc++.h>

using namespace std;


bool isPrime(int num) {
    if (num < 2) {
        return false;
    }
    for (int i = 2; i * i <= num; ++i) {
        if (num % i == 0) {
            return false;
        }
    }
    return true;
}


int goldbachConjecture(int n) {
    if (n < 6 || n % 2 != 0) {
        cout << "Khong ton tai phan tich theo gia thuyet Goldbach cho n" << endl;
        return 0;
    }

   
    vector<int> primes;
    for (int i = 2; i <= n; ++i) {
        if (isPrime(i)) {
            primes.push_back(i);
        }
    }

    
    int count = 0;

    
    cout << "Cac cach phan tich " << n << " thanh tong cua 3 so nguyen to:" << endl;
    for (int a : primes) {
        for (int b : primes) {
            int c = n - a - b;
            if (isPrime(c) && b <= c) {
                cout << a << " " << b << " " << c << endl;
                count++;
            }
        }
    }

    return count;
}

int main() {
   
    int n;
    cout << "Nhap so nguyen duong n (6 <= n <= 100000): ";
    cin >> n;

    
    int count = goldbachConjecture(n);
    cout << "So cach phan tich: " << count << endl;

    return 0;
}

