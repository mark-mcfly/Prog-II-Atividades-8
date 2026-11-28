#include "Buffer.h"
#include <iostream>
using namespace std;

Buffer::Buffer(int tam, int valorInicial) {
    if (tam > 0) {
        tamanho = tam;
        dados = new int[tamanho];
        for (int i = 0; i < tamanho; i++) {
            dados[i] = valorInicial;
        }
    } else {
        tamanho = 0;
        dados = nullptr;
    }
}

Buffer::~Buffer() {
    delete[] dados;
}

Buffer::Buffer(const Buffer& outro) {
    tamanho = outro.tamanho;
    if (tamanho > 0) {
        dados = new int[tamanho];
        for (int i = 0; i < tamanho; i++) {
            dados[i] = outro.dados[i];
        }
    } else {
        dados = nullptr;
    }
}

Buffer& Buffer::operator=(const Buffer& outro) {
    if (this != &outro) {
        delete[] dados;
        tamanho = outro.tamanho;
        if (tamanho > 0) {
            dados = new int[tamanho];
            for (int i = 0; i < tamanho; i++) {
                dados[i] = outro.dados[i];
            }
        } else {
            dados = nullptr;
        }
    }
    return *this;
}

Buffer::Buffer(Buffer&& outro) {
    tamanho = outro.tamanho;
    dados = outro.dados;
    outro.tamanho = 0;
    outro.dados = nullptr;
}

Buffer& Buffer::operator=(Buffer&& outro) {
    if (this != &outro) {
        delete[] dados;
        tamanho = outro.tamanho;
        dados = outro.dados;
        outro.tamanho = 0;
        outro.dados = nullptr;
    }
    return *this;
}

Buffer Buffer::operator+(const Buffer& outro) {
    if (tamanho != outro.tamanho) {
        cout << "Erro: buffers com tamanhos diferentes!" << endl;
        return Buffer(0);
    }

    Buffer resultado(tamanho);
    for (int i = 0; i < tamanho; i++) {
        resultado.dados[i] = dados[i] + outro.dados[i];
    }
    return resultado;
}

void Buffer::setValor(int indice, int valor) {
    if (indice >= 0 && indice < tamanho) {
        dados[indice] = valor;
    }
}

int Buffer::getValor(int indice) {
    if (indice >= 0 && indice < tamanho) {
        return dados[indice];
    }
    return 0;
}

int Buffer::getTamanho() {
    return tamanho;
}

void Buffer::exibir() {
    cout << "[ ";
    for (int i = 0; i < tamanho; i++) {
        cout << dados[i] << " ";
    }
    cout << "]" << endl;
}
