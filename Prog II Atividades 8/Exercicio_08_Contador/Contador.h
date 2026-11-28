#ifndef CONTADOR_H
#define CONTADOR_H

class Contador {
private:
    int valor;

public:
    Contador(int v = 0);

    int getValor();
    Contador& operator++();    // pre-fixado (++contador)
    Contador operator++(int);  // pos-fixado (contador++)
};

#endif
