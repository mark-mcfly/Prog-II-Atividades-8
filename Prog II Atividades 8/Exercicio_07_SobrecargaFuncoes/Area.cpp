#include "Area.h"

double calcularArea(double lado) {
    return lado * lado;
}

double calcularArea(double largura, double altura) {
    return largura * altura;
}

double calcularArea(double base, double altura, char tipo) {
    if (tipo == 'T' || tipo == 't') {
        return (base * altura) / 2.0;
    }
    return base * altura;
}
