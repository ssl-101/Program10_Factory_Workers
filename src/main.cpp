#include "Employee.h"
#include "ProductionWorker.h"
#include "ShiftSupervisor.h"
#include "TeamLeader.h"

#include <iostream>
#include <limits>
#include <stdexcept>


// runs a test lambda expected to throw std::invalid_argument without aborting main().
template <typename Fn>
static void expectInvalid(const char* desc, Fn&& fn) {
    try {
        fn();
        std::cout <<"FAIL (no throw): " << desc << '\n';
    } catch (const std::invalid_argument& ex) {
        std::cout << "PASS (" << desc << "): " << ex.what() << '\n';    
    }
} 

int main() {
    Employee emp ("Maya Chen", "E101", "2024-04-15");
    ProductionWorker dayWorker("Arun Patel", "E102", "2003-09-02", 1, 22.50);
    ProductionWorker nightWorker(" Luis Rivera", "E102", "2022-08-10", 2, 25.75);
    ShiftSupervisor supervisor( "Kai Brooks", "E104", "2020-01-05", 61000.0, 3500.0);
    TeamLeader leader( "Nia Lewis", "E105", "2021-03-18", 1, 28.0, 450.0, 20.0, 14.0);


    std::cout << "=== Objects ===\n";
    emp.print();
    dayWorker.print();
    nightWorker.print();
    supervisor.print();
    leader.print();

    std::cout << "\n=== Getters & Mutators ===\n";
    emp.setName("Maya Lin-Chen");
    dayWorker.setShift(2);
    dayWorker.setHourlyRate(24.0);
    supervisor.setAnnualBonus(4000.0);
    leader.setAttendedTrainingHours(25.0); //overtime hours is allowed.
    leader.setMonthlyBonus(500.0);
    std::cout << "Employee name: " << emp.getName()
              << ", Worker shift/rate: " << dayWorker.getShift() << "/" << dayWorker.getHourlyRate()
              << ", Supervisor bonus: " << supervisor.getAnnualBonus()
              << ", Leader bonus?attended: " << leader.getMonthlyBonus() << "/" << leader.getAttendedTrainingHours() << '\n';

    std::cout << "\n=== Function Hiding ===\n";
    dayWorker.print();
    dayWorker.Employee::print();
    leader.print();
    leader.ProductionWorker::print();

    std::cout << "\n=== Boundaries ===\n";
    ProductionWorker zeroRate("Samira Cole", "E106", "2025-01-10", 1, 0.0);
    ShiftSupervisor zeroBonus("Devon Park", "E107", "2019-06-01", 55000.0, 0.0);
    TeamLeader zeroHours("Tariq Omar", "E108", "2024-11-01", 2, 21.0, 0.0, 0.0, 0.0);
    zeroRate.print();
    zeroBonus.print();
    zeroHours.print();
// testing for invalid 
    std::cout << "\n=== Invalid Tests ===\n";
    expectInvalid("blank Employee name", []() {Employee( "  ", "E109", "2024-02-02"); });
    expectInvalid( "invalid shift 3", []() { ProductionWorker("Noar Reid", "E110", "2024-03-03", 3, 20.0); });
    expectInvalid("negative salary", []() { ShiftSupervisor( "Elena Vance", "E111", "2024-04-04", -1.0, 100.0); });
    expectInvalid("negative required hours", []() { TeamLeader( "Owen King", "E112", "2024-05-05", 1, 22.0, 50.0, -2.0, 1.0); });

    expectInvalid("blank setEmployeeNumber", [&](){emp.setEmployeeNumber("  "); });
    expectInvalid( "negative setHourlyRate", [&]() { dayWorker.setHourlyRate(-5.0); });
    expectInvalid("NaN setAnnualBonus", [&]() { supervisor.setAnnualBonus(std::numeric_limits<double> ::quiet_NaN()); });
    expectInvalid("negative setAttendedTrainingHours", [&]() { leader.setAttendedTrainingHours(-1.0); });

    std::cout << "Post-rejection state -> emp id: " << emp.getEmployeeNumber()
              << ", worker rate: " << dayWorker.getHourlyRate()
              << ", supervisor bonus: " << supervisor.getAnnualBonus()
              << ", leader attended: " << leader.getAttendedTrainingHours() << '\n';

   return 0;


}