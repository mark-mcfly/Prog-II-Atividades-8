#ifndef RETANGULO_H
#define RETANGULO_H

class Retangulo {
private:
    double largura;
    double altura;

public:
    Retangulo();
    Retangulo(double l, double a);
    Retangulo(double lado);

    double calcularArea();
    double calcularPerimetro();
};

#endif
