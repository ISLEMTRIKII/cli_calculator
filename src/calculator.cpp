#include "calculator.h"
#include <sstream>
#include <stdexcept>
#include <cctype>

// Very simple evaluator: supports a + b and a - b only
double Calculator::evaluate(const std::string& expr) {
    std::istringstream ss(expr);
    double lhs, rhs;
    char op;

    ss >> lhs >> op >> rhs;
    if (ss.fail()) {
        throw std::runtime_error("Invalid expression");
    }

    switch (op) {
    case '+': return lhs + rhs;
    case '-': return lhs - rhs;
    case '*': return lhs * rhs;
    case '/':
        if (rhs == 0)
            throw std::runtime_error("Division by zero");
        return lhs / rhs;
    default:
        throw std::runtime_error("Unsupported operator");
    }

}
