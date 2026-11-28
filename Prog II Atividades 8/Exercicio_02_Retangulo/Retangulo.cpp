#include "Retangulo.h"

Retangulo::Retangulo() {
    largura = 1.0;
    altura = 1.0;
}

Retangulo::Retangulo(double l, double a) {
    largura = l;
    altura = a;
}

Retangulo::Retangulo(double lado) {
    largura = lado;
    altura = lado;
}

double Retangulo::calcularArea() {
    return largura * altura;
}

double Retangulo::calcularPerimetro() {
    return 2 * (largura + altura);
}
