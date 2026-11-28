#include "StringSegura.h"
#include <cstring>
using namespace std;

StringSegura::StringSegura(const char* t) {
    if (t != nullptr) {
        int tam = strlen(t);
        texto = new char[tam + 1];
        strcpy(texto, t);
    }
}

StringSegura::~StringSegura() {
    delete[] texto;
}

StringSegura::StringSegura(StringSegura&& outra) {
    texto = outra.texto;
    outra.texto = nullptr;
}

StringSegura& StringSegura::operator=(StringSegura&& outra) {
    if (this != &outra) {
        delete[] texto;
        texto = outra.texto;
        outra.texto = nullptr;
    }
    return *this;
}

const char* StringSegura::getTexto() {
    if (texto != nullptr) {
        return texto;
    }
    return "(vazia)";
}
