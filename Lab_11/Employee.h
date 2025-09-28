#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include <iostream>
#include <string>
using namespace std;

// Базовий клас – працівник
class Employee {
protected:
    string name;
public:
    Employee(const string& n) : name(n) {}
    virtual ~Employee() {}

    // Чисто віртуальна функція нарахування зарплати
    virtual double calcSalary() const = 0;

    // Вивід типу працівника
    virtual void showInfo() const = 0;
};

// Службовець з погодинною оплатою
class HourlyEmployee : public Employee {
    double hours;
    double rate;
public:
    HourlyEmployee(const string& n, double h, double r);
    double calcSalary() const override;
    void showInfo() const override;
};

// Службовець з окладом
class SalariedEmployee : public Employee {
    double salary;
public:
    SalariedEmployee(const string& n, double s);
    double calcSalary() const override;
    void showInfo() const override;
};

#endif
