#pragma once
#include "Exercise.h"

namespace mylib {

    class Task1Exercise : public Exercise
    {
    public:
        Task1Exercise(size_t size);
    protected:
        void Task1() override;
        void Task2() override {}
    };

}