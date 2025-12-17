#ifndef SALARIEDEMPLOYEE_H
#define SALARIEDEMPLOYEE_H

#include "Employee.h"

class SalariedEmployee : public Employee {
private:
    double monthlySalary;

public:
    SalariedEmployee(std::string n, double salary)
        : Employee(n), monthlySalary(salary) {}

    double calculateSalary() const override {
        return monthlySalary;
    }
};

#endif