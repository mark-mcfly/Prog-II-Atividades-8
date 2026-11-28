#include "Numero.h"
#include <iostream>
using namespace std;

int main() {
    Numero n1(10);
    Numero n2 = n1;

    n2.setValor(50);

    cout << "n1 -> valor: " << n1.getValor() << " | endereco: " << n1.getEndereco() << endl;
    cout << "n2 -> valor: " << n2.getValor() << " | endereco: " << n2.getEndereco() << endl;

    return 0;
}
