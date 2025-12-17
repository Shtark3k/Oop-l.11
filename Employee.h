#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include <iostream>
#include <string>

class Employee {
protected:
    std::string name;

public:
    Employee(std::string n) : name(n) {}
    virtual ~Employee() {}

    // Чиста віртуальна функція (робить клас абстрактним)
    virtual double calculateSalary() const = 0;

    virtual void displayInfo() const {
        std::cout << "Працівник: " << name
            << " | Нараховано до виплати: " << calculateSalary() << " грн" << std::endl;
    }
};

#endif