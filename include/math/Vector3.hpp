#pragma once

#include <iostream>

class Vector3
{
    public:
        double x;
        double y;
        double z;

        // Default and parameterized constructor
        Vector3(double x = 0, double y = 0, double z = 0)
            : x(x), y(y), z(z) {}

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

        Vector3 dot(const Vector3& other) const
        {
            return Vector3(x * other.x, y * other.y, z * other.z);
        }


        // Print vector components to standard output
        void print() const
        {
            std::cout << "(" << x << ", " << y << ", " << z << ")\n";
        }
};
