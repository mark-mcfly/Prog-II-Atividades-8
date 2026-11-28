#include "Area.h"
#include <iostream>
using namespace std;

int main() {
    cout << "Area do quadrado (lado 4): " << calcularArea(4.0) << endl;
    cout << "Area do retangulo (4 x 6): " << calcularArea(4.0, 6.0) << endl;
    cout << "Area do triangulo (base 4, altura 6): " << calcularArea(4.0, 6.0, 'T') << endl;

    return 0;
}
