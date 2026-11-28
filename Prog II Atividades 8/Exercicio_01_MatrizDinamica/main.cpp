#include "MatrizDinamica.h"
#include <iostream>
using namespace std;

int main() {
    MatrizDinamica original(2, 3);
    int num = 1;

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            original.setValor(i, j, num);
            num++;
        }
    }

    MatrizDinamica copia = original;
    copia.setValor(0, 0, 99);
    copia.setValor(1, 2, 50);

    cout << "Matriz original:" << endl;
    original.exibir();

    cout << endl << "Matriz copia alterada:" << endl;
    copia.exibir();

    return 0;
}
