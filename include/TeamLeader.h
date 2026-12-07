//TeamLeader.h
#ifndef TEAM_LEADER_H
#define TEAM_LEADER_H

#include "ProductionWorker.h"

// Invariant: Employee and ProductionWorker invariants hold; monthlyBonus, requiredTrainingHours,
// and attendedTrainingHours are finite and >= 0.0; attendedTrainingHours may exceed requiredTrainingHours.
class TeamLeader : public ProductionWorker {
public:
    TeamLeader( const std::string& name, const std::string& employeeNumber, const std::string& hireDate,
                int shift, double hourlyRate, double monthlyBonus,
                double requiredTrainingHours, double attendedTrainingHours);
    // Hides ProductionWorker:: print(bool) on TeamLeader objects.
    void print(bool showRole = true) const;
    
    double getMonthlyBonus() const { return monthlyBonus; }
    double getRequiredTrainingHours() const { return requiredTrainingHours; }
    double getAttendedTrainingHours() const { return attendedTrainingHours; }

    void setMonthlyBonus( double value);
    void setRequiredTrainingHours(double value);
    void setAttendedTrainingHours(double value);

private:
    static double checkedNonNegative( double value, const char* label);

    double monthlyBonus;
    double requiredTrainingHours;
    double attendedTrainingHours;
};

#endif