// Employee.h
// Include guard prevents multi inclusion of the header
#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include <string>

class Employee{
public:
    Employee(const std::string& name, const std::string& employeeNumber, const std::string& hireDate);
    void print(bool showRole = true) const;

    const std::string& getName() const {return name; }
    const std::string& getEmployeeNumber() const {return employeeNumber;}
    const std::string& gethireDate() const {return hireDate; }

    void setName(const std::string& value);
    void setEmployeeNumber( const std::string& value);
    void setHireDate(const std::string& value);


private:
//shared by constructors and setters 
static std::string checkedNonBlank(const std::string& value, const char* lavel);

std::string name;
std::string employeeNumber;
std::string hireDate;

};

#endif
