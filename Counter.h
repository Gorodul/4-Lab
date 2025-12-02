#pragma once
#pragma once
#include <iostream>

class Counter
{
public:
    // конструктор с параметром и по умолчанию
    Counter(int val = 0);

    void increment();     // увеличить счётчик
    void decrement();     // уменьшить счётчик
    int  getValue() const; // получить значение

private:
    int value;
};

// перегрузка оператора << для вывода Counter
std::ostream& operator<<(std::ostream& stream, const Counter& counter);
