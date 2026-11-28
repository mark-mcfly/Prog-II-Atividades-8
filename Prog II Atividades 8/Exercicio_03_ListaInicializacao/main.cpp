#include "Produto.h"

int main() {
    Produto p1(101, "Teclado Mecanico", 250.00);
    Produto p2(102, "Mouse Sem Fio", 120.50);

    p1.exibir();
    p2.exibir();

    return 0;
}
