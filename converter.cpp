#include <iostream>

double celsiusToFahrenheit(double c) {
    return c * 9.0 / 5.0 + 32.0;
}

int main() {
    double c;
    std::cin >> c;
    std::cout << celsiusToFahrenheit(c) << std::endl;
    return 0;
}
