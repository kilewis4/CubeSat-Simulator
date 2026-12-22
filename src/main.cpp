#include "../include/math/Vector3.hpp"
#include "../include/math/Matrix3.hpp"


int main() {
    Matrix3 test(1, 2, 3,
                 0, 1, 4,
                 5, 6, 0);


    double x = test.determinant();

    Matrix3 inverse = test.inverse();

    inverse.print();

    // result.print();
    // position.print();
    // velocity.print();
}
