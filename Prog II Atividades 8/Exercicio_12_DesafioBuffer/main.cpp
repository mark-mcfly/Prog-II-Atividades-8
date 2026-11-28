#include "Buffer.h"
#include <iostream>
#include <utility>
using namespace std;

int main() {
    Buffer b1(3, 10);
    b1.setValor(1, 20);

    Buffer b2(3, 5);
    b2.setValor(2, 15);

    Buffer bSoma = b1 + b2;
    cout << "b1:    ";
    b1.exibir();
    cout << "b2:    ";
    b2.exibir();
    cout << "bSoma: ";
    bSoma.exibir();

    // Teste de copia profunda
    Buffer bCopia = b1;
    bCopia.setValor(0, 99);
    cout << "b1 apos alterar bCopia: ";
    b1.exibir();

    // Teste de movimentacao
    Buffer bMovido = move(bSoma);
    cout << "bMovido: ";
    bMovido.exibir();
    cout << "Tamanho de bSoma apos move: " << bSoma.getTamanho() << endl;

    // Teste de tamanhos diferentes
    Buffer bDiferente(5, 1);
    Buffer bInvalido = b1 + bDiferente;

    return 0;
}
