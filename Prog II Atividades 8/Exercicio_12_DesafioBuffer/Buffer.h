#ifndef BUFFER_H
#define BUFFER_H

class Buffer {
private:
    int tamanho;
    int* dados;

public:
    Buffer(int tam, int valorInicial = 0);
    ~Buffer();

    Buffer(const Buffer& outro);
    Buffer& operator=(const Buffer& outro);

    Buffer(Buffer&& outro);
    Buffer& operator=(Buffer&& outro);

    Buffer operator+(const Buffer& outro);

    void setValor(int indice, int valor);
    int getValor(int indice);
    int getTamanho();
    void exibir();
};

#endif
