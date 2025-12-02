#include <iostream>
#include "Counter.h"
#include "Funcs.h"

int main()
{
	setlocale(LC_ALL, "Russian");
    Counter counter(0);   // создаём счётчик с начальным значением 0
    int choice = -1;

    while (choice != 0)
    {
        printMenu();          // показываем меню
        std::cin >> choice;   // считываем выбор

        processChoice(choice, counter); // обрабатываем выбор
    }

    return 0;
}
