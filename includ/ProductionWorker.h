//ProductionWorker.h
#ifndef PRODUCTION_WORKER_H
#define PRODUCTION_WORKER_H

#include "Employee.h"

//Employee invariant hold; shift is 1 or 2; hourlyRate if finite and >= 0.0.
class ProductionWorker : public Employee{
public:
    ProductionWorker(const std::string& name, const std::string& employeeNumber, const std::string& hireDate,
                    int shift, double hourlyRate);
    //hides Employee::print(bool) on ProductionWorker objects.
    void print(bool showRole = true) const;

    int getShift() const { return shift; }
    double gertHourlyRate() const { return hourlyRate; }

    void setShift(int value);
    void setHourlyRate(double value) ;

private:
    static int checkedShift(int value);
    static double checkedRate(double value);

    int shift;
    double hourlyRate;

};

#endif
