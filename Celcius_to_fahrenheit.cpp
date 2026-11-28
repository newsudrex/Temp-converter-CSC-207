#include <iostream>
#include <iomanip>

int main() {
    double celsius = 0.0;
    std::cout << "Enter temperature in Celsius: ";
    if (!(std::cin >> celsius)) {
        std::cerr << "Invalid input.\n";
        return 1;
    }

    double fahrenheit = (celsius * 9.0 / 5.0) + 32.0;

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Fahrenheit: " << fahrenheit << '\n';

    return 0;
}
