#include "Contador.h"
#include <iostream>
using namespace std;

int main() {
    Contador c(5);

    cout << "Antes do pre-fixado: " << c.getValor() << endl;
    Contador r1 = ++c;
    cout << "Retorno de ++c: " << r1.getValor() << " | Valor atual de c: " << c.getValor() << endl;

    cout << endl << "Antes do pos-fixado: " << c.getValor() << endl;
    Contador r2 = c++;
    cout << "Retorno de c++: " << r2.getValor() << " | Valor atual de c: " << c.getValor() << endl;

    return 0;
}
