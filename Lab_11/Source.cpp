#include "Employee.h"

int main() {
    // Масив вказівників на базовий клас
    Employee* employees[3];

    employees[0] = new HourlyEmployee("Ivan", 160, 100);   // 160 год × 100 грн
    employees[1] = new SalariedEmployee("Maria", 20000);   // оклад
    employees[2] = new HourlyEmployee("Petro", 120, 120);  // 120 год × 120 грн

    cout << "\n--- Employees info ---\n";
    for (int i = 0; i < 3; i++) {
        employees[i]->showInfo(); // викликається правильний метод завдяки поліморфізму
    }

    // Звільнення пам’яті
    for (int i = 0; i < 3; i++) {
        delete employees[i];
    }

    return 0;
}
