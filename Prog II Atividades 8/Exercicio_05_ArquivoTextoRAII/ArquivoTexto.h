#ifndef ARQUIVO_TEXTO_H
#define ARQUIVO_TEXTO_H

#include <fstream>
#include <string>
using namespace std;

class ArquivoTexto {
private:
    string caminho;
    ofstream arquivo;

public:
    ArquivoTexto(string caminhoArquivo);
    ~ArquivoTexto();

    void escrever(string linha);
};

#endif
