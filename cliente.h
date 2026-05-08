#ifndef CLIENTE_H
#define CLIENTE_H

#include <string>
using namespace std;

struct Cliente {
        int codigo;
        string nome;
        string endereco;
        string telefone;

        Cliente();
        Cliente(int, string, string, string);
};

Cliente::Cliente() {
    this->codigo = 0;
    this->nome = "";
    this->endereco = "";
    this->telefone = "";
}

Cliente::Cliente(int cod, string nome, string endereco, string telefone) {
    this->codigo = cod;
    this->nome = nome;
    this->endereco = endereco;
    this->telefone = telefone;
}

#endif 