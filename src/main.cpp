#include "../include/math/Vector3.hpp"

int main() {
    Vector3 position(1.0, 2.0, 3.0);
    Vector3 velocity(0.5, 0.0, 0.0);

    Vector3 result = position + velocity;

    result.print();
}
