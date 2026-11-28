#ifndef PRODUTO_H
#define PRODUTO_H

#include <string>
using namespace std;

class Produto {
private:
    const int codigo;
    string nome;
    double preco;

public:
    Produto(int c, string n, double p);
    void exibir();
};

#endif
