#ifndef STRING_SEGURA_H
#define STRING_SEGURA_H

class StringSegura {
private:
    char* texto = nullptr;

public:
    StringSegura() = default;
    StringSegura(const char* t);
    ~StringSegura();

    // Impede copia e atribuicao por copia
    StringSegura(const StringSegura& outra) = delete;
    StringSegura& operator=(const StringSegura& outra) = delete;

    // Permite movimentacao em memoria
    StringSegura(StringSegura&& outra);
    StringSegura& operator=(StringSegura&& outra);

    const char* getTexto();
};

#endif
