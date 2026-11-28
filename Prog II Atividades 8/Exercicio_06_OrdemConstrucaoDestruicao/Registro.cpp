#include "Registro.h"
#include <iostream>
using namespace std;

Registro::Registro(string n) {
    nome = n;
    cout << "Construindo: " << nome << endl;
}

Registro::~Registro() {
    cout << "Destruindo: " << nome << endl;
}
