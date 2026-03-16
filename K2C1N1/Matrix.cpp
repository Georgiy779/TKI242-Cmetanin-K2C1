#include "Matrix.h"
#include <algorithm>
#include <random>

namespace mylib {

    template<typename T>
    Matrix<T>::Matrix(size_t size) : size_(size)
    {
        data_ = (size > 0) ? new T[size] : nullptr;
    }

    template<typename T>
    Matrix<T>::Matrix(const Matrix& other) : size_(other.size_)
    {
        data_ = (size_ > 0) ? new T[size_] : nullptr;
        for (size_t i = 0; i < size_; ++i)
            data_[i] = other.data_[i];
    }

    template<typename T>
    Matrix<T>::Matrix(Matrix&& other) noexcept : data_(nullptr), size_(0)
    {
        data_ = other.data_;
        size_ = other.size_;
        other.data_ = nullptr;
        other.size_ = 0;
    }

    template<typename T>
    Matrix<T>::~Matrix()
    {
        delete[] data_;
    }

    template<typename T>
    Matrix<T>& Matrix<T>::operator=(const Matrix& other)
    {
        if (this != &other)
        {
            delete[] data_;
            size_ = other.size_;
            data_ = (size_ > 0) ? new T[size_] : nullptr;
            for (size_t i = 0; i < size_; ++i)
                data_[i] = other.data_[i];
        }
        return *this;
    }

    template<typename T>
    Matrix<T>& Matrix<T>::operator=(Matrix&& other) noexcept
    {
        if (this != &other)
        {
            delete[] data_;
            data_ = other.data_;
            size_ = other.size_;
            other.data_ = nullptr;
            other.size_ = 0;
        }
        return *this;
    }

    template<typename T>
    T& Matrix<T>::operator[](size_t index)
    {
        return data_[index];
    }

    template<typename T>
    const T& Matrix<T>::operator[](size_t index) const
    {
        return data_[index];
    }

    template<typename T>
    void Matrix<T>::fillRandom(int min, int max)
    {
        static std::random_device rd;
        static std::mt19937 gen(rd());
        std::uniform_int_distribution<int> dist(min, max);
        for (size_t i = 0; i < size_; ++i)
            data_[i] = static_cast<T>(dist(gen));
    }

    template<typename T>
    void Matrix<T>::fillConstant(T value)
    {
        for (size_t i = 0; i < size_; ++i)
            data_[i] = value;
    }

    template<typename T>
    void Matrix<T>::fillZeros()
    {
        for (size_t i = 0; i < size_; ++i)
            data_[i] = static_cast<T>(0);
    }

    template<typename T>
    void Matrix<T>::fillFromInput(std::istream& in)
    {
        for (size_t i = 0; i < size_; ++i)
            in >> data_[i];
    }

    template<typename T>
    std::string Matrix<T>::toString() const
    {
        std::ostringstream oss;
        for (size_t i = 0; i < size_; ++i)
            oss << data_[i] << ' ';
        return oss.str();
    }

    template<typename T>
    size_t Matrix<T>::size() const
    {
        return size_;
    }

    template<typename T>
    void Matrix<T>::shiftLeft()
    {
        if (size_ > 1)
        {
            T first = data_[0];
            for (size_t i = 0; i < size_ - 1; ++i)
                data_[i] = data_[i + 1];
            data_[size_ - 1] = first;
        }
    }

    template<typename T>
    void Matrix<T>::shiftRight()
    {
        if (size_ > 1)
        {
            T last = data_[size_ - 1];
            for (size_t i = size_ - 1; i > 0; --i)
                data_[i] = data_[i - 1];
            data_[0] = last;
        }
    }

    template class Matrix<int>;
    template class Matrix<double>;

}