#pragma once

#include "Vector3.hpp"

// Quaternion layout: Scalar first: (w, x, y, z)
// Quaternion representation: Scalar + Vector3
// Rotation direction: Body-to-inertial
// Angular velocity: Body frame
// Coordinate system: Right-handed
// Rotation units: Radians

class Quaternion
{
    private:
        double scalar;
        Vector3 vector;

    public:
        Quaternion(double scalar, const Vector3& vector)
                : scalar(scalar), vector(vector)
            {}

        static Quaternion identity()
        {
            return Quaternion(1, Vector3(0, 0, 0));
        }

        Quaternion operator+(const Quaternion other) const
        {
            return Quaternion(scalar + other.scalar, vector + other.vector);
        }

        Quaternion operator-(const Quaternion other) const
        {
            return Quaternion(scalar - other.scalar, vector - other.vector);
        }

        // Scalar multiplication
        Quaternion operator*(const double other) const
        {
            return Quaternion(scalar * scalar, vector * other);
        }

        // Quanternion multiplication
        Quaternion operator*(const Quaternion other) const
        {
            return Quaternion(other_scalar * scalar, vector * other_scalar);
        }


//TODO: Conjugate

//TODO: Magnitude and normalization

//TODO: Inverse
};
