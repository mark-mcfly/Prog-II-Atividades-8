#include "StringSegura.h"
#include <iostream>
#include <utility>
using namespace std;

int main() {
    StringSegura s1("Texto dinamico seguro");
    StringSegura s2; // usa StringSegura() = default

    // Uso permitido: movimentacao
    StringSegura s3 = move(s1);
    s2 = move(s3);

    cout << "s2 apos move: " << s2.getTexto() << endl;
    cout << "s1 apos move: " << s1.getTexto() << endl;

    // Uso rejeitado pelo compilador (= delete):
    // StringSegura s4 = s2; // erro de compilacao
    // s1 = s2;              // erro de compilacao

    return 0;
}
