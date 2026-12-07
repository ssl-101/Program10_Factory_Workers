//Employee.cpp
#include "Employee.h"
#include <cctype>
#include <iostream>
#include <stdexcept>

std::string Employee::checkedNonBlank (const std::string& value, const char* label) {
    for (unsigned char ch : value){
        if (!std::isspace(ch)) return value;
    }
    throw std::invalid_argument(std::string(label) + "must be nonblank");

}

// Initializer list constructs members directly and validate before storage.
Employee::Employee(const std::string& name, const std::string& employeeNumber, const std::string& hireDate)
    : name(checkedNonBlank(name, "Name")),
      employeeNumber(checkedNonBlank(employeeNumber, "Employee number")),
      hireDate(checkedNonBlank(hireDate, "Hire date")){}

void Employee::print(bool showRole) const{
    std::cout << "name: "<< name << '\n'
              << "Employee number: " << employeeNumber << '\n'
              << "Hire date: " << hireDate << '\n';
    if (showRole) std::cout << "Role: Employee\n";
}

//Throwing before assignment leaves the previous valid stat unchanged.
void Employee::setName(const std::string& value) { name = checkedNonBlank(value, "Name"); }
void Employee::setEmployeeNumber(const std::string& value) {employeeNumber = checkedNonBlank(value, "Employee number"); }
void Employee ::setHireDate(const std::string& value) { hireDate = checkedNonBlank(value, "Hire date"); }

