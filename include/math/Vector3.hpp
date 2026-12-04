#pragma once

#include <iostream>
#include <cmath>
#include <stdexcept>

class Vector3
{
    private:
        double x;
        double y;
        double z;

    public:
        // Default and parameterized constructor
        Vector3(double x = 0, double y = 0, double z = 0)
            : x(x), y(y), z(z) {}

        double getX() const
        {
            return x;
        }

        double getY() const
        {
            return x;
        }


        double getZ() const
        {
            return x;
        }


        // Overload '+' to add two Vector3 instances without modifying either
        Vector3 operator+(const Vector3& other) const
        {
            return Vector3(x + other.x, y + other.y, z + other.z);
        }

        Vector3 operator-(const Vector3& other) const
        {
            return Vector3(x - other.x, y - other.y, z - other.z);
        }

        Vector3 operator*(double scalar) const
        {
            return Vector3(x * scalar, y * scalar, z * scalar);
        }

        double dot(const Vector3& other) const
        {
            return x * other.x + y * other.y + z * other.z;
        }

        Vector3 cross(const Vector3& other) const
        {
            return Vector3(y * other.z - z * other.y,
                           z * other.x - x * other.z,
                           x * other.y - y * other.x);
        }

        double magnitude() const
        {
            return std::sqrt(x*x + y*y + z*z);
        }

        // We normalize the given vector
        Vector3 normalize() const
        {
            // Need to signal undefined
             if(x == 0 && y == 0 && z == 0)
             {
                 std::domain_error("Cannot normalize zero vector");
             }

            double mag = magnitude();

            return Vector3(x/mag, y/mag, z/mag);
        }


        // Print vector components to standard output
        void print() const
        {
            std::cout << "(" << x << ", " << y << ", " << z << ")\n";
        }
};
