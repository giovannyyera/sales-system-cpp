#ifndef VENDEDOR_H
#define VENDEDOR_H

#include <string>
using namespace std;

struct Vendedor {
        int codigo;
        string nome;
        string telefone;

        Vendedor();
        Vendedor(int, string, string);
};

Vendedor::Vendedor() {
    this->codigo = 0;
    this->nome = "";
    this->telefone = "";
}

Vendedor::Vendedor(int codigo, string nome, string telefone) {
    this->codigo = codigo;
    this->nome = nome;
    this->telefone = telefone;
}

#endif
