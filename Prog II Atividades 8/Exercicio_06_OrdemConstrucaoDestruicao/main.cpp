#include "Registro.h"
#include <iostream>
using namespace std;

int main() {
    Registro r1("Objeto 1");

    {
        cout << "Entrando no bloco interno..." << endl;
        Registro r2("Objeto 2");
        cout << "Saindo do bloco interno..." << endl;
    }

    Registro r3("Objeto 3");
    cout << "Fim do main." << endl;

    return 0;
}
