//ShiftSupervisor.h
#ifndef SHIFT_SUPERVISOR_H
#define SHIFT_SUPERVISOR_H

#include "Employee.h"


// Invariant: Employee invariant holds; annualSalary and annualBonus >= 0.0.
class ShiftSupervisor : public Employee {
public:
    ShiftSupervisor(const std::string& name, const std::string& employeeNumber, const std::string& hireDate,
                    double annualSalary, double annualBonus);
    void print(bool showRole = true) const;

    double getAnnualSalary() const { return annualSalary; }
    double getAnnualBonus() const {return annualBonus; }

    void setAnnualSalary(double value);
    void setAnnualBonus(double value);

private:
    static double checkedNonNegative(double value, const char* label);
    double annualSalary;
    double annualBonus;

};

#endif 