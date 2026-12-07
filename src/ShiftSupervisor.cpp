//ShiftSupervisor.cpp
#include "ShiftSupervisor.h"
#include <cmath>
#include <iostream>
#include <stdexcept>

double ShiftSupervisor::checkedNonNegative (double value, const char* label) {
    if (!std::isfinite(value) || value < 0.0) {
        throw std::invalid_argument(std::string(label) + " must be finite and >= 0");
    }
    return value;
}

ShiftSupervisor::ShiftSupervisor( const std::string& name, const std::string& employeeNumber,
                 const std::string& hireDate, double salaryValue, double bonusValue)
    : Employee(name, employeeNumber, hireDate),
      annualSalary(checkedNonNegative(salaryValue, "Annual salary")),
      annualBonus(checkedNonNegative(bonusValue, "Annual production bonus")){}

void ShiftSupervisor::print(bool showRole) const{
    Employee::print(false);
    std::cout << "Annual salary: " << annualSalary << '\n'
              << "Annual production bonus: " << annualBonus << '\n';

    if (showRole) std::cout << "Role: Shift Supervisor\n";
}

void ShiftSupervisor::setAnnualSalary(double value) { annualSalary = checkedNonNegative(value, "Annual salary"); }
void ShiftSupervisor::setAnnualBonus(double value) { annualBonus = checkedNonNegative(value,  "Annual production bonus"); }
