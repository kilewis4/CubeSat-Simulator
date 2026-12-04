#pragma once

#include "Vector3.hpp"

class Matrix3
{
    private:
        Vector3 column1;
        Vector3 column2;
        Vector3 column3;



    public:
        Matrix3(double a = 0, double b = 0, double c = 0,
                double d = 0, double e = 0, double f = 0,
                double g = 0, double h = 0, double i = 0)
            : column1(a, d, g),
              column2(b, e, h),
              column3(c, f, i)
        {}

        Matrix3(const Vector3 column1,
                const Vector3 column2,
                const Vector3 column3)
            : column1(column1),
              column2(column2),
              column3(column3)
        {}

        //TODO: unsure how to make a constructor that initializes an "identity matrix"

        Matrix3 operator+(const Matrix3& other) const
        {
            return Matrix3(column1 + other.column1, column2 + other.column2, column3 + other.column3);
        }

        Matrix3 operator-(const Matrix3& other) const
        {
            return Matrix3(column1 - other.column1, column2 - other.column2, column3 - other.column3);
        }

        // Matrix multiplication
        Matrix3 operator*(const Matrix3& other) const
        {
            return Matrix3(column1.dot(Vector3(column1.getX(), column2.getX(), column3.getX()), column2.dot(Vector3(column1.getX(), column2.getX(), column3.getX()), column3.dot(Vector3(column1.getX(), column2.getX(), column3.getX()),
                           column1.dot(Vector3(column1.getY(), column2.getY(), column3.getY()), column2.dot(Vector3(column1.getY(), column2.getY(), column3.getY()), column3.dot(Vector3(column1.getY(), column2.getY(), column3.getY()),
                           column1.dot(Vector3(column1.getZ(), column2.getZ(), column3.getZ()), column2.dot(Vector3(column1.getZ(), column2.getZ(), column3.getZ()), column3.dot(Vector3(column1.getZ(), column2.getZ(), column3.getZ()));
        }

        // Matrix-Vector multiplication
        Vector3 operator*(const Vector3& other) const
        {
            return Vector3((other * column1.getX()) + (other  * column2.getX()) + (other * column3.getX()),
                           (other * column1.getY()) + (other * column2.getY()) + (other * column3.getY()),
                           (other * column1.getZ()) + (other * column2.getZ()) + (other * column3.getZ()));
        }

        // Scalar multiplication
        Matrix3 operator*(double other) const
        {
            return Matrix3(column1 * other,
                           column2 * other,
                           column3 * other);
        }

        Matrix3 transpose() const
        {
            return Matrix3((column1.getX(), column2.getX(), column3.getX()),
                           (column1.getY(), column2.getY(), column3.getY()),
                           (column1.getZ(), column2.getZ(), column3.getZ()));
        }

        // TODO
        Matrix3 determinant() const
        {
            return Matrix3();
        }

        // TODO
        Matrix3 inverse() const
        {
            return Matrix3();
        }
};
