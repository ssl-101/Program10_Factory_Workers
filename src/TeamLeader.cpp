//TeamLeader.cpp
#include "TeamLeader.h"
#include <cmath>
#include <iostream>
#include <stdexcept>

double TeamLeader::checkedNonNegative(double value, const char* label) {
    if (!std::isfinite(value) || value < 0.0) {
        throw std::invalid_argument(std::string(label) + " must be finite and >= 0");
    }
    return value;
}

// Chains through direct base ProductionWorker, which initializes Employee.
TeamLeader::TeamLeader(const std::string& name, const std::string& employeeNumber, const std::string& hireDate,
                       int shiftValue, double hourlyRateValue, double bonusValue,
                       double requiredValue, double attendedValue)
    : ProductionWorker(name, employeeNumber, hireDate, shiftValue, hourlyRateValue),
      monthlyBonus(checkedNonNegative(bonusValue, "Monthly bonus")),
      requiredTrainingHours(checkedNonNegative(requiredValue, "Required training hours")),
      attendedTrainingHours(checkedNonNegative(attendedValue, "Attended training hours")) {}
void TeamLeader::print(bool showRole) const {
     ProductionWorker::print(false);
     std::cout << "Monthly bonus: " <<monthlyBonus << '\n'
               << "Required training hours: " << requiredTrainingHours << '\n'
               << "Attended training hours: " << attendedTrainingHours << '\n';
    if (showRole) std::cout << "Role: Team Leader\n";

}

void TeamLeader::setMonthlyBonus(double value) { monthlhyBonus = checkedNonNegative(value, "Monthly bonus"); }
void TeamLeader::setRequiredTrainingHours(double value) { requiredTrainingHours = checkedNonNegative(value, "Required training hours"); }
void TeamLeader:: setAttendedTrainingHours(double value) { attendedTrainingHours = checkedNonNegative(value, "Attended training hours"); }