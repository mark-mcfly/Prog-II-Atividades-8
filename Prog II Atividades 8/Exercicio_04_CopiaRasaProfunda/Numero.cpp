#include "Numero.h"

Numero::Numero(int v) {
    valor = new int(v);
}

Numero::Numero(const Numero& outro) {
    valor = new int(*outro.valor);
}

Numero::~Numero() {
    delete valor;
}

void Numero::setValor(int v) {
    *valor = v;
}

int Numero::getValor() {
    return *valor;
}

int* Numero::getEndereco() {
    return valor;
}
