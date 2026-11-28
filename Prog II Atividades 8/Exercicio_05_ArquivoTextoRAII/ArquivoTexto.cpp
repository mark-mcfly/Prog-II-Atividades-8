#include "ArquivoTexto.h"
#include <iostream>
using namespace std;

ArquivoTexto::ArquivoTexto(string caminhoArquivo) {
    caminho = caminhoArquivo;
    arquivo.open(caminho);
    if (!arquivo.is_open()) {
        cout << "Erro: nao foi possivel abrir o arquivo " << caminho << endl;
    } else {
        cout << "Arquivo " << caminho << " aberto com sucesso." << endl;
    }
}

ArquivoTexto::~ArquivoTexto() {
    if (arquivo.is_open()) {
        arquivo.close();
        cout << "Arquivo " << caminho << " fechado automaticamente pelo destrutor." << endl;
    }
}

void ArquivoTexto::escrever(string linha) {
    if (arquivo.is_open()) {
        arquivo << linha << endl;
    }
}
