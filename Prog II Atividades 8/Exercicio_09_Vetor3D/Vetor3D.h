#ifndef VETOR3D_H
#define VETOR3D_H

class Vetor3D {
private:
    double x;
    double y;
    double z;

public:
    Vetor3D(double x = 0, double y = 0, double z = 0);

    Vetor3D operator+(const Vetor3D& outro);
    double operator*(const Vetor3D& outro);
    void exibir();
};

#endif
