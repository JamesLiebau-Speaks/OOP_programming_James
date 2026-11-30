#include <iostream>
#include <stdexcept>

double calculate(double a, double b, char op);

int main() {
    double num1, num2;
    char op;
    try {
        std::cout << "Enter first number: ";
        std::cin >> num1;

        if (std::cin.fail()) {  // fail() returns true if the input stream is in a failed state.
           throw std::invalid_argument("First input is not a number");
        }
        
        std::cin >> op;

        if (std::cin.fail()) {
           throw std::invalid_argument("Operator input failed");
        }

        std::cin >> num2;

        if (std::cin.fail()) {
           throw std::invalid_argument("Second input is not a number");
        }
        
    
        double result = calculate(num1, num2, op);
        std::cout << "Result: " << result << std::endl;
    }
    // TODO 2
    // Catch all using catch(const std::exception& e)
    // Print error using e.what()
    

    return 0;
}

// TODO 1: Complete this function
// Throw appropriate built-in exceptions
// Division by zero → std::overflow_error
// Invalid operator (not +, -, *, /) -> std::invalid_argument
double calculate(double a, double b, char op) {
    
    return 0.0; // placeholder
}