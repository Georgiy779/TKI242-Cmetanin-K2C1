#include "Exercise.h"
#include <iostream>

namespace mylib {

    Exercise::Exercise(size_t size) : matrix_(size)
    {
    }

    void Exercise::performTask1()
    {
        Task1();
    }

    void Exercise::performTask2()
    {
        Task2();
    }

    void Exercise::printMatrix() const
    {
        std::cout << matrix_.toString() << std::endl;
    }
}