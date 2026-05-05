#include "RightAngled.h"
#include <iostream>

int main() {
    // Створення через вкладений тип
    RightAngled::Triangle t;
    t.Init(3, 4, 5);
    
    RightAngled ra;
    if (ra.Init(t)) {
        std::cout << "Обєкт успішно ініціалізовано: " << std::endl;
        ra.Display();
    }

    // Демонстрація масиву
    const int SIZE = 2;
    RightAngled objects[SIZE];

    for(int i = 0; i < SIZE; i++) {
        std::cout << "\nВведіть дані для об'єкта #" << i + 1 << ":" << std::endl;
        objects[i].Read();
    }

    std::cout << "\nРезультати:" << std::endl;
    for(int i = 0; i < SIZE; i++) {
        objects[i].Display();
    }

    return 0;
}