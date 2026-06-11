#include "Bureaucrat.hpp"
#include <iostream>

void testValidBureaucrat() {
    std::cout << "=== Test Valid Bureaucrat ===" << std::endl;
    try {
        Bureaucrat b("John", 75);
        std::cout << b << std::endl;
        b.incrementGrade();
        std::cout << "After increment: " << b << std::endl;
        b.decrementGrade();
        std::cout << "After decrement: " << b << std::endl;
    } catch (std::exception& e) {
        std::cerr << "Exception: " << e.what() << std::endl;
    }
    std::cout << std::endl;
}

void testGradeTooHigh() {
    std::cout << "=== Test Grade Too High (Constructor) ===" << std::endl;
    try {
        Bureaucrat b("Alice", 0);
        std::cout << b << std::endl;
    } catch (std::exception& e) {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }
    std::cout << std::endl;
}

void testGradeTooLow() {
    std::cout << "=== Test Grade Too Low (Constructor) ===" << std::endl;
    try {
        Bureaucrat b("Bob", 151);
        std::cout << b << std::endl;
    } catch (std::exception& e) {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }
    std::cout << std::endl;
}

void testIncrementTooHigh() {
    std::cout << "=== Test Increment Grade Too High ===" << std::endl;
    try {
        Bureaucrat b("Charlie", 2);
        std::cout << b << std::endl;
        b.incrementGrade();
        std::cout << "After increment: " << b << std::endl;
        b.incrementGrade();
        std::cout << "After second increment: " << b << std::endl;
    } catch (std::exception& e) {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }
    std::cout << std::endl;
}

void testDecrementTooLow() {
    std::cout << "=== Test Decrement Grade Too Low ===" << std::endl;
    try {
        Bureaucrat b("David", 149);
        std::cout << b << std::endl;
        b.decrementGrade();
        std::cout << "After decrement: " << b << std::endl;
        b.decrementGrade();
        std::cout << "After second decrement: " << b << std::endl;
    } catch (std::exception& e) {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }
    std::cout << std::endl;
}

void testCopyConstructor() {
    std::cout << "=== Test Copy Constructor ===" << std::endl;
    try {
        Bureaucrat b1("Eve", 50);
        Bureaucrat b2(b1);
        std::cout << "Original: " << b1 << std::endl;
        std::cout << "Copy: " << b2 << std::endl;
    } catch (std::exception& e) {
        std::cerr << "Exception: " << e.what() << std::endl;
    }
    std::cout << std::endl;
}

void testAssignmentOperator() {
    std::cout << "=== Test Assignment Operator ===" << std::endl;
    try {
        Bureaucrat b1("Frank", 30);
        Bureaucrat b2("Grace", 100);
        std::cout << "Before assignment: " << b2 << std::endl;
        b2 = b1;
        std::cout << "After assignment: " << b2 << std::endl;
        std::cout << "Original unchanged: " << b1 << std::endl;
    } catch (std::exception& e) {
        std::cerr << "Exception: " << e.what() << std::endl;
    }
    std::cout << std::endl;
}

int main() {
    testValidBureaucrat();
    testGradeTooHigh();
    testGradeTooLow();
    testIncrementTooHigh();
    testDecrementTooLow();
    testCopyConstructor();
    testAssignmentOperator();
    return 0;
}