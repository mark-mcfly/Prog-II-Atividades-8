#ifndef MATRIZ_DINAMICA_H
#define MATRIZ_DINAMICA_H

class MatrizDinamica {
private:
    int linhas;
    int colunas;
    int** dados;

public:
    MatrizDinamica(int l, int c);
    MatrizDinamica(const MatrizDinamica& outra);
    ~MatrizDinamica();

    void setValor(int i, int j, int valor);
    int getValor(int i, int j);
    void exibir();
};

#endif
