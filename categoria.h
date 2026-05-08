#ifndef CATEGORIA_H
#define CATEGORIA_H

#include <string>
using namespace std;


struct Categoria {
        int codigo;
        string descricao;

        Categoria();
        Categoria(int, string);
};

Categoria::Categoria(){
    this->codigo = 0;
    this->descricao = "";
}

Categoria::Categoria(int cod, string desc) {
    this->codigo = cod;
    this->descricao = desc;
}

#endif