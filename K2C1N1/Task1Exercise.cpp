#include "Task1Exercise.h"
#include <algorithm>

namespace mylib {

    Task1Exercise::Task1Exercise(size_t size) : Exercise(size)
    {
    }

    void Task1Exercise::Task1()
    {
        if (matrix_.size() % 2 == 0 || matrix_.size() == 0)
            return;

        int minVal = matrix_[0];
        size_t minIdx = 0;
        for (size_t i = 1; i < matrix_.size(); ++i)
            if (matrix_[i] < minVal)
            {
                minVal = matrix_[i];
                minIdx = i;
            }

        int sum = 0;
        for (size_t i = 0; i < matrix_.size(); ++i)
            sum += matrix_[i];
        int avg = sum / static_cast<int>(matrix_.size());

        matrix_[minIdx] = avg;
    }

}