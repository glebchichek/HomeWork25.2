#pragma once
#include <iostream>
using namespace std;

template <typename T>
class Matrix {
    int rows;
    int cols;
    T** data;

    void Creating();
    void Delete();
public:
    Matrix();
    Matrix(int r, int c);
    Matrix(const Matrix& obj);
    ~Matrix();

    void FillKeyboard();
    void FillRandom(T minVal, T maxVal);
    void Print()const;
    T Max() const;
    T Min() const;

    Matrix<T> operator+(const Matrix<T>& obj);
    Matrix<T> operator-(const Matrix<T>& obj);
    Matrix<T> operator*(const Matrix<T>& obj);
    Matrix<T> operator/(const Matrix<T>& obj);
};

template<typename T>
void Matrix<T>::Creating()
{
    data = new T * [rows];
    for (int i = 0; i < rows; i++)
        data[i] = new T[cols];
}

template<typename T>
void Matrix<T>::Delete()
{
    if (!data) return;
    for (int i = 0; i < rows; i++) {
        delete[] data[i];
    }
    delete[] data;
    data = nullptr;
}

template<typename T>
Matrix<T>::Matrix() : rows(0), cols(0), data(nullptr) {}

template<typename T>
Matrix<T>::Matrix(int r, int c):rows(r),cols(c)
{
    Creating();
}

template<typename T>
Matrix<T>::Matrix(const Matrix& obj):rows(obj.rows),cols(obj.cols)
{
    Creating();
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            data[i][j] = obj.data[i][j];
        }
    }
}

template<typename T>
Matrix<T>::~Matrix()
{
    Delete();
}

template<typename T>
void Matrix<T>::FillKeyboard()
{
    cout << "Enter matrix elements (" << rows << " x " << cols << "):\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> data[i][j];
        }
    }
}

template<typename T>
void Matrix<T>::FillRandom(T minVal, T maxVal)
{
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            data[i][j] = minVal + rand() % (maxVal - minVal + 1);
        }
    }
}
template<typename T>
void Matrix<T>::Print() const
{
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << data[i][j] << "\t";
        }
        cout << endl;
    }
    cout << endl;
}

template<typename T>
T Matrix<T>::Max() const
{
    T max = data[0][0];
    for (size_t i = 0; i < rows; i++)
    {
        for (size_t j = 0; j < cols; i++)
        {
            if (data[i][j] > max)
                max = data[i][j];
        }
    }
    return max;
}

template<typename T>
T Matrix<T>::Min() const
{
    T min = data[0][0];
    for (size_t i = 0; i < rows; i++)
    {
        for (size_t j = 0; j < cols; i++)
        {
            if (data[i][j] < min)
                min = data[i][j];
        }
    }
    return min;
}

template<typename T>
Matrix<T> Matrix<T>::operator+(const Matrix<T>& obj)
{
    Matrix<T> result(rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
           result.data[i][j] = this->data[i][j] + obj.data[i][j];
        }
    }
    return result;
}

template<typename T>
Matrix<T> Matrix<T>::operator-(const Matrix<T>& obj)
{
    Matrix<T> result(rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            result.data[i][j] = this->data[i][j] - obj.data[i][j];
        }
    }
    return result;
}

template<typename T>
Matrix<T> Matrix<T>::operator*(const Matrix<T>& obj)
{
    Matrix<T> result(rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            result.data[i][j] = this->data[i][j] * obj.data[i][j];
        }
    }
    return result;
}

template<typename T>
Matrix<T> Matrix<T>::operator/(const Matrix<T>& obj)
{
    Matrix<T> result(rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            result.data[i][j] = this->data[i][j] / obj.data[i][j];
        }
    }
    return result;
}
;



