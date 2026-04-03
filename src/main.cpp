#include <iostream>
#include "calculator.h"

int main() {
    Calculator calc;

    std::cout << "Calculator Demo" << std::endl;
    std::cout << "3 + 4 = " << calc.add(3, 4) << std::endl;
    std::cout << "10 - 5 = " << calc.subtract(10, 5) << std::endl;
    std::cout << "6 * 7 = " << calc.multiply(6, 7) << std::endl;
    std::cout << "15 / 3 = " << calc.divide(15, 3) << std::endl;

    return 0;
}
