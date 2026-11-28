#include "MatrizDinamica.h"
#include <iostream>
using namespace std;

MatrizDinamica::MatrizDinamica(int l, int c) {
    linhas = l;
    colunas = c;
    dados = new int*[linhas];
    for (int i = 0; i < linhas; i++) {
        dados[i] = new int[colunas];
        for (int j = 0; j < colunas; j++) {
            dados[i][j] = 0;
        }
    }
}

MatrizDinamica::MatrizDinamica(const MatrizDinamica& outra) {
    linhas = outra.linhas;
    colunas = outra.colunas;
    dados = new int*[linhas];
    for (int i = 0; i < linhas; i++) {
        dados[i] = new int[colunas];
        for (int j = 0; j < colunas; j++) {
            dados[i][j] = outra.dados[i][j];
        }
    }
}

MatrizDinamica::~MatrizDinamica() {
    for (int i = 0; i < linhas; i++) {
        delete[] dados[i];
    }
    delete[] dados;
}

void MatrizDinamica::setValor(int i, int j, int valor) {
    if (i >= 0 && i < linhas && j >= 0 && j < colunas) {
        dados[i][j] = valor;
    }
}

int MatrizDinamica::getValor(int i, int j) {
    if (i >= 0 && i < linhas && j >= 0 && j < colunas) {
        return dados[i][j];
    }
    return 0;
}

void MatrizDinamica::exibir() {
    for (int i = 0; i < linhas; i++) {
        for (int j = 0; j < colunas; j++) {
            cout << dados[i][j] << " ";
        }
        cout << endl;
    }
}
