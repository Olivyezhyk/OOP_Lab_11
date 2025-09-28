#include "Employee.h"

// HourlyEmployee
HourlyEmployee::HourlyEmployee(const string& n, double h, double r)
    : Employee(n), hours(h), rate(r) {}

double HourlyEmployee::calcSalary() const {
    return hours * rate;
}

void HourlyEmployee::showInfo() const {
    cout << "HourlyEmployee: " << name
        << ", salary = " << calcSalary() << endl;
}

// SalariedEmployee
SalariedEmployee::SalariedEmployee(const string& n, double s)
    : Employee(n), salary(s) {}

double SalariedEmployee::calcSalary() const {
    return salary;
}

void SalariedEmployee::showInfo() const {
    cout << "SalariedEmployee: " << name
        << ", salary = " << calcSalary() << endl;
}
