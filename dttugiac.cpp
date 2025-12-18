#include <bits/stdc++.h>
using namespace std;

double calculateArea(double xA, double yA, double xB, double yB, double xC, double yC, double xD, double yD) {
    // Tính dien tich theo cong thuc Shoelace
    double area = 0.5 * abs((xA*yB + xB*yC + xC*yD + xD*yA) - (yA*xB + yB*xC + yC*xD + yD*xA));
 //   double area = 0.5 * abs((xA*yB+ xB * xC + xC * xD + xD * x A) - ( yA * yB + yB * yC + yC * yD + yD * yA));
    return area;
}

int main() {
    double xA, yA, xB, yB, xC, yC, xD, yD;
    
    cin >> xA >> yA;
    
    cin >> xB >> yB;
    
    cin >> xC >> yC;
   
    cin >> xD >> yD;

    // Tính dien tich tu giác ABCD
    double area = calculateArea(xA, yA, xB, yB, xC, yC, xD, yD);

    // Xuat ket qua
    cout << area << endl;

    return 0;
}
