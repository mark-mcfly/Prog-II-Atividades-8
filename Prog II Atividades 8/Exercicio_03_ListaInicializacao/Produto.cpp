#include "Produto.h"
#include <iostream>
using namespace std;

Produto::Produto(int c, string n, double p) : codigo(c), nome(n), preco(p) {}

void Produto::exibir() {
    cout << "Codigo: " << codigo << " | Nome: " << nome << " | Preco: R$ " << preco << endl;
}
