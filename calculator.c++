#include <iostream> // Required for input/output operations

int main() {
    double num1, num2; // Variables to store the two numbers
    char op;            // Variable to store the operator

    // Prompt the user to enter the first number
    std::cout << "Enter first number: ";
    std::cin >> num1;

    // Prompt the user to enter the operator
    std::cout << "Enter an operator (+, -, *, /): ";
    std::cin >> op;

    // Prompt the user to enter the second number
    std::cout << "Enter second number: ";
    std::cin >> num2;

    // Perform the calculation based on the operator
    if (op == '+') {
        std::cout << "Result: " << num1 + num2 << std::endl;
    } else if (op == '-') {
        std::cout << "Result: " << num1 - num2 << std::endl;
    } else if (op == '*') {
        std::cout << "Result: " << num1 * num2 << std::endl;
    } else if (op == '/') {
        // Handle division by zero
        if (num2 != 0) {
            std::cout << "Result: " << num1 / num2 << std::endl;
        } else {
            std::cout << "Error: Division by zero is not allowed." << std::endl;
        }
    } else {
        std::cout << "Error: Invalid operator entered." << std::endl;
    }

    return 0; // Indicate successful execution
}
