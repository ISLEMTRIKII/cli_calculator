#include <iostream>
#include "calculator.h"

int main() {
    Calculator calc;
    std::string input;

    std::cout << "Simple CLI Calculator (type 'exit' to quit)\n";
    while (true) {
        std::cout << "> ";
        std::getline(std::cin, input);

        if (input == "exit") break;

        try {
            double result = calc.evaluate(input);
            std::cout << "= " << result << "\n";
        } catch (const std::exception& e) {
            std::cout << "Error: " << e.what() << "\n";
        }
    }
    return 0;
}
