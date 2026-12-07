// ProductionWorker.cpp
#include "ProductionWorker.h"
#include <cmath>
#include <iostream>
#include <stdexcept>

int ProductionWorker::checkedShift (int value) {
    if (value != 1 && value != 2) throw std::invalid_argument( "Shift must be 1 or 2");
    return value;

}

double ProductionWorker::checkedRate(double value) {
    if (!std::isfinite(value) || value < 0.0) throw std::invalid_argument("Hourly rate must be finite and >=0");
    return value;
}

// calls direct base constructor first then validates derived members.
ProductionWorker::ProductionWorker(const std::string& name, const std::string& employeeNumber,
                  const std::string& hireDate, int shiftValue, double hourlyRateValue)
    : Employee(name, employeeNumber, hireDate),
      shift(checkedShift(shiftValue)),
      hourlyRate(checkedRate (hourlyRateValue)) {}

//pass false so Employee::print does not print a second line.
void ProductionWorker::print(bool showRole) const{
    Employee::print(false);
    std::cout << "Shift: " << shift <<'\n'
              << "Hourly rate: " << hourlyRate << '\n';
    if (showRole) std::cout << "Role: Production Worker\n";

}

void ProductionWorker::setShift(int value) { shift = checkedShift(value); }
void ProductionWorker::setHourlyRate(double value) { hourlyRate = checkedRate(value); }