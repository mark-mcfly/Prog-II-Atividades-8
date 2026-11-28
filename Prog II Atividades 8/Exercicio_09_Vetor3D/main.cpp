#include "Vetor3D.h"
#include <iostream>
using namespace std;

int main() {
    Vetor3D v1(2.0, 3.0, -1.0);
    Vetor3D v2(4.0, -2.0, 5.0);

    Vetor3D soma = v1 + v2;
    double escalar = v1 * v2;

    cout << "v1 = ";
    v1.exibir();
    cout << endl;

    cout << "v2 = ";
    v2.exibir();
    cout << endl;

    cout << "v1 + v2 = ";
    soma.exibir();
    cout << endl;

    cout << "v1 * v2 (produto escalar) = " << escalar << endl;

    return 0;
}
