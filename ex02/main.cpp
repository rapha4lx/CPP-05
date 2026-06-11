#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <iostream>

void testShrubberyCreationForm() {
    std::cout << "=== Test ShrubberyCreationForm ===" << std::endl;
    try {
        Bureaucrat b("John", 100);
        ShrubberyCreationForm f("home");
        std::cout << f << std::endl;
        b.signForm(f);
        std::cout << f << std::endl;
        b.executeForm(f);
        std::cout << "File 'home_shrubbery' should exist now." << std::endl;
    } catch (std::exception& e) {
        std::cerr << "Exception: " << e.what() << std::endl;
    }
    std::cout << std::endl;
}

void testRobotomyRequestForm() {
    std::cout << "=== Test RobotomyRequestForm ===" << std::endl;
    try {
        Bureaucrat b("Alice", 40);
        RobotomyRequestForm f("Bender");
        std::cout << f << std::endl;
        b.signForm(f);
        std::cout << f << std::endl;
        b.executeForm(f);
        b.executeForm(f);
    } catch (std::exception& e) {
        std::cerr << "Exception: " << e.what() << std::endl;
    }
    std::cout << std::endl;
}

void testPresidentialPardonForm() {
    std::cout << "=== Test PresidentialPardonForm ===" << std::endl;
    try {
        Bureaucrat b("Bob", 5);
        PresidentialPardonForm f("Arthur Dent");
        std::cout << f << std::endl;
        b.signForm(f);
        std::cout << f << std::endl;
        b.executeForm(f);
    } catch (std::exception& e) {
        std::cerr << "Exception: " << e.what() << std::endl;
    }
    std::cout << std::endl;
}

void testExecuteUnsignedForm() {
    std::cout << "=== Test Execute Unsigned Form ===" << std::endl;
    try {
        Bureaucrat b("Charlie", 1);
        ShrubberyCreationForm f("garden");
        std::cout << f << std::endl;
        b.executeForm(f);
    } catch (std::exception& e) {
        std::cerr << "Exception: " << e.what() << std::endl;
    }
    std::cout << std::endl;
}

void testExecuteGradeTooLow() {
    std::cout << "=== Test Execute Grade Too Low ===" << std::endl;
    try {
        Bureaucrat b("David", 150);
        ShrubberyCreationForm f("park");
        std::cout << f << std::endl;
        b.signForm(f);
        std::cout << f << std::endl;
        b.executeForm(f);
    } catch (std::exception& e) {
        std::cerr << "Exception: " << e.what() << std::endl;
    }
    std::cout << std::endl;
}

void testSignGradeTooLow() {
    std::cout << "=== Test Sign Grade Too Low ===" << std::endl;
    try {
        Bureaucrat b("Eve", 150);
        PresidentialPardonForm f("Ford Prefect");
        std::cout << f << std::endl;
        b.signForm(f);
    } catch (std::exception& e) {
        std::cerr << "Exception: " << e.what() << std::endl;
    }
    std::cout << std::endl;
}

int main() {
    testShrubberyCreationForm();
    testRobotomyRequestForm();
    testPresidentialPardonForm();
    testExecuteUnsignedForm();
    testExecuteGradeTooLow();
    testSignGradeTooLow();
    return 0;
}