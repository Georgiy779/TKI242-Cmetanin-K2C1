#include <iostream>
#include "Matrix.h"
#include "Task1Exercise.h"

int main()
{
    const size_t size = 7;
    mylib::Task1Exercise exercise(size);

    exercise.getMatrix().fillRandom(-10, 10);
    std::cout << "Source array:\n" << exercise.getMatrix().toString() << "\n";

    exercise.performTask1();

    std::cout << "After the task:\n" << exercise.getMatrix().toString() << "\n";

    return 0;
}