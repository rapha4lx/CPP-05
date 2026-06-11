#include "Bureaucrat.hpp"
#include "Form.hpp"
#include <iostream>

void testValidForm() {
    std::cout << "=== Test Valid Form ===" << std::endl;
    try {
        Form f("Tax Return", 50, 30);
        std::cout << f << std::endl;
    } catch (std::exception& e) {
        std::cerr << "Exception: " << e.what() << std::endl;
    }
    std::cout << std::endl;
}

void testFormGradeTooHigh() {
    std::cout << "=== Test Form Grade Too High ===" << std::endl;
    try {
        Form f("Invalid Form", 0, 30);
        std::cout << f << std::endl;
    } catch (std::exception& e) {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }
    std::cout << std::endl;
}

void testFormGradeTooLow() {
    std::cout << "=== Test Form Grade Too Low ===" << std::endl;
    try {
        Form f("Invalid Form", 50, 151);
        std::cout << f << std::endl;
    } catch (std::exception& e) {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }
    std::cout << std::endl;
}

void testSignFormSuccess() {
    std::cout << "=== Test Sign Form Success ===" << std::endl;
    try {
        Bureaucrat b("John", 40);
        Form f("Tax Return", 50, 30);
        std::cout << "Before signing: " << f << std::endl;
        b.signForm(f);
        std::cout << "After signing: " << f << std::endl;
    } catch (std::exception& e) {
        std::cerr << "Exception: " << e.what() << std::endl;
    }
    std::cout << std::endl;
}

void testSignFormFail() {
    std::cout << "=== Test Sign Form Fail (Grade Too Low) ===" << std::endl;
    try {
        Bureaucrat b("Bob", 60);
        Form f("Tax Return", 50, 30);
        std::cout << "Before signing: " << f << std::endl;
        b.signForm(f);
        std::cout << "After signing: " << f << std::endl;
    } catch (std::exception& e) {
        std::cerr << "Exception: " << e.what() << std::endl;
    }
    std::cout << std::endl;
}

void testSignAlreadySigned() {
    std::cout << "=== Test Sign Already Signed Form ===" << std::endl;
    try {
        Bureaucrat b1("Alice", 40);
        Bureaucrat b2("Bob", 30);
        Form f("Tax Return", 50, 30);
        std::cout << "Before first signing: " << f << std::endl;
        b1.signForm(f);
        std::cout << "After first signing: " << f << std::endl;
        b2.signForm(f);
        std::cout << "After second signing: " << f << std::endl;
    } catch (std::exception& e) {
        std::cerr << "Exception: " << e.what() << std::endl;
    }
    std::cout << std::endl;
}

int main() {
    testValidForm();
    testFormGradeTooHigh();
    testFormGradeTooLow();
    testSignFormSuccess();
    testSignFormFail();
    testSignAlreadySigned();
    return 0;
}