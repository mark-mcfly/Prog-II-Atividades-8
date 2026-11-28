#ifndef NUMERO_H
#define NUMERO_H

class Numero {
private:
    int* valor;

public:
    Numero(int v);
    Numero(const Numero& outro);
    ~Numero();

    void setValor(int v);
    int getValor();
    int* getEndereco();
};

#endif
