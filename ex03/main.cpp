#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "Intern.hpp"
#include <iostream>

void testInternCreatesShrubbery() {
    std::cout << "=== Test Intern Creates ShrubberyCreationForm ===" << std::endl;
    Intern intern;
    AForm* form = intern.makeForm("shrubbery creation", "home");
    if (form) {
        std::cout << *form << std::endl;
        Bureaucrat b("John", 100);
        b.signForm(*form);
        b.executeForm(*form);
        delete form;
    }
    std::cout << std::endl;
}

void testInternCreatesRobotomy() {
    std::cout << "=== Test Intern Creates RobotomyRequestForm ===" << std::endl;
    Intern intern;
    AForm* form = intern.makeForm("robotomy request", "Bender");
    if (form) {
        std::cout << *form << std::endl;
        Bureaucrat b("Alice", 40);
        b.signForm(*form);
        b.executeForm(*form);
        delete form;
    }
    std::cout << std::endl;
}

void testInternCreatesPardon() {
    std::cout << "=== Test Intern Creates PresidentialPardonForm ===" << std::endl;
    Intern intern;
    AForm* form = intern.makeForm("presidential pardon", "Arthur Dent");
    if (form) {
        std::cout << *form << std::endl;
        Bureaucrat b("Bob", 5);
        b.signForm(*form);
        b.executeForm(*form);
        delete form;
    }
    std::cout << std::endl;
}

void testInternUnknownForm() {
    std::cout << "=== Test Intern Unknown Form ===" << std::endl;
    Intern intern;
    AForm* form = intern.makeForm("unknown form", "target");
    if (form) {
        std::cout << *form << std::endl;
        delete form;
    } else {
        std::cout << "Returned NULL as expected" << std::endl;
    }
    std::cout << std::endl;
}

void testInternCaseSensitivity() {
    std::cout << "=== Test Intern Case Sensitivity ===" << std::endl;
    Intern intern;
    AForm* form = intern.makeForm("Shrubbery Creation", "home");
    if (form) {
        std::cout << *form << std::endl;
        delete form;
    } else {
        std::cout << "Returned NULL as expected (case sensitive)" << std::endl;
    }
    std::cout << std::endl;
}

void testExampleFromSubject() {
    std::cout << "=== Test Example from Subject ===" << std::endl;
    Intern someRandomIntern;
    AForm* rrf;
    rrf = someRandomIntern.makeForm("robotomy request", "Bender");
    if (rrf) {
        std::cout << *rrf << std::endl;
        Bureaucrat b("Test", 1);
        b.signForm(*rrf);
        b.executeForm(*rrf);
        delete rrf;
    }
    std::cout << std::endl;
}

int main() {
    testInternCreatesShrubbery();
    testInternCreatesRobotomy();
    testInternCreatesPardon();
    testInternUnknownForm();
    testInternCaseSensitivity();
    testExampleFromSubject();
    return 0;
}