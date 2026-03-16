#pragma once
#include <iostream>
#include <string>
#include <sstream>

namespace mylib {

    template<typename T>
    class Matrix
    {
    public:
        Matrix(size_t size = 0);
        Matrix(const Matrix& other);
        Matrix(Matrix&& other) noexcept;
        ~Matrix();

        Matrix& operator=(const Matrix& other);
        Matrix& operator=(Matrix&& other) noexcept;
        T& operator[](size_t index);
        const T& operator[](size_t index) const;

        void fillRandom(int min, int max);
        void fillConstant(T value);
        void fillFromInput(std::istream& in);
        void fillZeros();

        std::string toString() const;
        size_t size() const;

        void shiftLeft();
        void shiftRight();

    private:
        T* data_;
        size_t size_;
    };

    extern template class Matrix<int>;
    extern template class Matrix<double>;

}