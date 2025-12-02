#include "Funcs.h"
#include <iostream>

void printMenu()
{
    std::cout << "\n=== Меню ===\n";
    std::cout << "1. Увеличить счётчик\n";
    std::cout << "2. Уменьшить счётчик\n";
    std::cout << "3. Показать значение счётчика\n";
    std::cout << "0. Выход\n";
    std::cout << "Ваш выбор: ";
}

void processChoice(int choice, Counter& counter)
{
    switch (choice)
    {
    case 1:
        counter.increment();
        std::cout << "Счётчик увеличен. " << counter << std::endl;
        break;
    case 2:
        counter.decrement();
        std::cout << "Счётчик уменьшен. " << counter << std::endl;
        break;
    case 3:
        std::cout << "Текущее значение: " << counter << std::endl;
        break;
    case 0:
        std::cout << "Выход из программы...\n";
        break;
    default:
        std::cout << "Неизвестный пункт меню!\n";
        break;
    }
}
