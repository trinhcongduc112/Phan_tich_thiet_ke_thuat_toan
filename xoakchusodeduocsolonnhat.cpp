#include <iostream>
#include <string>
#include <algorithm>

std::string removeDigits(std::string number, int k) {
    while (k > 0) {
        int i = 0;
        while (i < number.length() - 1 && number[i] >= number[i + 1]) {
            i++;
        }
        number.erase(number.begin() + i);
        k--;
    }
    return number;
}

int main() {
    std::string n;
    std::cin >> n;

    int t;
    std::cin >> t;

    for (int i = 0; i < t; i++) {
        int k;
        std::cin >> k;

        std::string number = n;
        std::string result = removeDigits(number, k);

        std::cout << result << std::endl;
    }

    return 0;
}