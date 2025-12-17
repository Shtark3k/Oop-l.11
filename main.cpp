#include <iostream>
#include "HourlyEmployee.h"
#include "SalariedEmployee.h"

int main() {
    // Встановлюємо кодування для коректного виводу кирилиці (для Windows)
    setlocale(LC_ALL, "Ukrainian");

    const int count = 3;
    // Масив вказівників на базовий клас (згідно з умовою)
    Employee* staff[count];

    // Заповнюємо масив різними об'єктами
    staff[0] = new HourlyEmployee("Олександр Сидоренко", 150.0, 160.0);
    staff[1] = new SalariedEmployee("Ірина Ковальчук", 28000.0);
    staff[2] = new HourlyEmployee("Андрій Мороз", 200.0, 120.0);

    std::cout << "===== ЗВІТ ПО ЗАРПЛАТІ =====" << std::endl;

    for (int i = 0; i < count; ++i) {
        // Завдяки віртуальним функціям викличеться потрібний метод для кожного типу
        staff[i]->displayInfo();
    }

    // Обов'язкове звільнення пам'яті
    for (int i = 0; i < count; ++i) {
        delete staff[i];
    }

    return 0;
}