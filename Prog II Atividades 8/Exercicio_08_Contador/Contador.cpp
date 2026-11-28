#include "Contador.h"

Contador::Contador(int v) {
    if (v >= 0) {
        valor = v;
    } else {
        valor = 0;
    }
}

int Contador::getValor() {
    return valor;
}

Contador& Contador::operator++() {
    valor++;
    return *this;
}

Contador Contador::operator++(int) {
    Contador temp = *this;
    valor++;
    return temp;
}
