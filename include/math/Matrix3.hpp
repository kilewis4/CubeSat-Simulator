#pragma once

#include "Vector3.hpp"
#include <cstdlib>
#include <stdexcept>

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

        Matrix3(const Vector3& column1,
                const Vector3& column2,
                const Vector3& column3)
            : column1(column1),
              column2(column2),
              column3(column3)
        {}

        Vector3 getColumn1()
        {
            return column1;
        }

        Vector3 getColumn2()
        {
            return column2;
        }

        Vector3 getColumn3()
        {
            return column3;
        }

        static Matrix3 identity()
        {
            return Matrix3(1, 0, 0,
                           0, 1, 0,
                           0, 0, 1);
        }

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
            return Matrix3(other * column1,
                           other * column2,
                           other * column3);
        }

        // Matrix-Vector multiplication
        Vector3 operator*(const Vector3& other) const
        {
            return (column1 * other.getX()) +
                   (column2 * other.getY()) +
                   (column3 * other.getZ());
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
            return Matrix3(Vector3(column1.getX(), column2.getX(), column3.getX()),
                           Vector3(column1.getY(), column2.getY(), column3.getY()),
                           Vector3(column1.getZ(), column2.getZ(), column3.getZ()));
        }

        Matrix3 cofactor() const
        {
            return Matrix3((column2.getY() * column3.getZ()) - (column2.getZ() * column3.getY()), -((column2.getX() * column3.getZ()) - (column2.getZ() * column3.getX())), (column2.getX() * column3.getY()) - (column2.getY() * column3.getX()),
                          -((column1.getY() * column3.getZ()) - (column1.getZ() * column3.getY())), (column1.getX() * column3.getZ()) - (column1.getZ() * column3.getX()), -((column1.getX() * column3.getY()) - (column1.getY() * column3.getX())),
                           (column1.getY() * column2.getZ()) - (column1.getZ() * column2.getY()), -((column1.getX() * column2.getZ()) - (column1.getZ() * column2.getX())), (column1.getX() * column2.getY()) - (column1.getY() * column2.getX()));
        }

        double determinant() const
        {
            return(column1.getX() *
                        ((column2.getY() * column3.getZ()) - (column3.getY() * column2.getZ())) -
                   column2.getX() *
                        ((column1.getY() * column3.getZ()) - (column3.getY() * column1.getZ())) +
                   column3.getX() *
                        ((column1.getY() * column2.getZ()) - (column2.getY() * column1.getZ())));
        }

        Matrix3 inverse() const
        {
            double temp_determinant = determinant();

            // floating point safety
            // TODOL Scale-Aware tolerance implementation
            if(std::abs(temp_determinant) < 0.00000001)
            {
                throw std::runtime_error("0 determinant");
            }

            Matrix3 temp_cofactor = cofactor();

            return Matrix3(temp_cofactor.transpose()) * (1.0 / temp_determinant);
        }

        void print() const
        {
            std::cout << column1.getX() << ", "
                      << column2.getX() << ", "
                      << column3.getX() << '\n';

            std::cout << column1.getY() << ", "
                      << column2.getY() << ", "
                      << column3.getY() << '\n';

            std::cout << column1.getZ() << ", "
                      << column2.getZ() << ", "
                      << column3.getZ() << '\n';        }

};
