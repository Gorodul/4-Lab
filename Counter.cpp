#include "Counter.h"

// конструктор
Counter::Counter(int val)
    : value(val) // список инициализации
{
}

// увеличить счётчик
void Counter::increment() {
    ++value;
}

// уменьшить счётчик
void Counter::decrement() {
    --value;
}

// получить значение
int Counter::getValue() const {
    return value;
}

// перегрузка оператора <<
std::ostream& operator<<(std::ostream& stream, const Counter& counter)
{
    stream << "Value: " << counter.getValue();
    return stream;
}
