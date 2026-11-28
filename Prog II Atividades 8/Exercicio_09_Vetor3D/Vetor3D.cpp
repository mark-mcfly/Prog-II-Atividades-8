#include "Vetor3D.h"
#include <iostream>
using namespace std;

Vetor3D::Vetor3D(double x, double y, double z) : x(x), y(y), z(z) {}

Vetor3D Vetor3D::operator+(const Vetor3D& outro) {
    return Vetor3D(x + outro.x, y + outro.y, z + outro.z);
}

double Vetor3D::operator*(const Vetor3D& outro) {
    return (x * outro.x) + (y * outro.y) + (z * outro.z);
}

void Vetor3D::exibir() {
    cout << "(" << x << ", " << y << ", " << z << ")";
}
