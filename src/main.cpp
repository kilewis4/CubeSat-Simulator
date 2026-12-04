#include "../include/math/Vector3.hpp"

int main() {
    Vector3 position(3.0, 4.0, 0.0);
    Vector3 velocity(4.0, 5.0, 6.0);

    //Vector3 result = position.normalize();

    Vector3 result = position.magnitude();

    result.print();
    position.print();
    velocity.print();
}
