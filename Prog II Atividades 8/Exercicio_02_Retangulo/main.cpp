#include "Retangulo.h"
#include <iostream>
using namespace std;

int main() {
    Retangulo r1;
    Retangulo r2(4.0, 6.0);
    Retangulo quadrado(5.0);

    cout << "Retangulo padrao (1x1) - Area: " << r1.calcularArea()
         << " | Perimetro: " << r1.calcularPerimetro() << endl;

    cout << "Retangulo (4x6) - Area: " << r2.calcularArea()
         << " | Perimetro: " << r2.calcularPerimetro() << endl;

    cout << "Quadrado (5x5) - Area: " << quadrado.calcularArea()
         << " | Perimetro: " << quadrado.calcularPerimetro() << endl;

    return 0;
}
