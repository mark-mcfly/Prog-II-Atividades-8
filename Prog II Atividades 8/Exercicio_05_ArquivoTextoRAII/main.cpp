#include "ArquivoTexto.h"
#include <iostream>
using namespace std;

int main() {
    cout << "Antes do bloco de escopo" << endl;
    {
        ArquivoTexto arq("saida.txt");
        arq.escrever("Testando RAII em C++");
        arq.escrever("Segunda linha do arquivo");
    }
    cout << "Depois do bloco de escopo" << endl;

    ArquivoTexto arqErro("pasta_que_nao_existe/teste.txt");

    return 0;
}
