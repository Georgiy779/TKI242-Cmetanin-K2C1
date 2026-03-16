#pragma once
#include "Matrix.h"
#include <memory>

namespace mylib {

    class Exercise
    {
    public:
        Exercise(size_t size);
        virtual ~Exercise() = default;

        void performTask1();
        void performTask2();

        void printMatrix() const;

        Matrix<int>& getMatrix() { return matrix_; }

    protected:
        virtual void Task1() = 0;
        virtual void Task2() = 0;

        Matrix<int> matrix_;
    };
}