#ifndef VENDA_H
#define VENDA_H

#include <string>
using namespace std;

struct Venda {
        int codigo;
        int codigo_cliente;
        int codigo_vendedor;
        string data;

        Venda();
        Venda(int, int, int, string);
};

Venda::Venda() {
    this->codigo = 0;
    this->codigo_cliente = 0;
    this->codigo_vendedor = 0;
    this->data = "";
}

Venda::Venda(int codigo, int codigo_cliente, int codigo_vendedor, string data) {
    this->codigo = codigo;
    this->codigo_cliente = codigo_cliente;
    this->codigo_vendedor = codigo_vendedor;
    this->data = data;
}

#endif