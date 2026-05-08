#ifndef PRODUTO_H
#define PRODUTO_H

#include <string>
using namespace std;


struct Produto {
        int codigo;
        string descricao;
        int codigo_categoria;
        int quant_estoque;
        int estoque_minimo;
        int estoque_maximo;
        float preco_unitario;

        Produto();
        Produto(int, string, int, int, int, int, float);
};

Produto::Produto() {
    this->codigo = 0;
    this->descricao = "";
    this->codigo_categoria = 0;
    this->quant_estoque = 0;
    this->estoque_minimo = 0;
    this->estoque_maximo = 0;
    this->preco_unitario = 0.0;
}

Produto::Produto(int cod, string desc, int cod_cat, int quant_estoque, int estoque_min, int estoque_max, float preco_unit) {
    this->codigo = cod;
    this->descricao = desc;
    this->codigo_categoria = cod_cat;
    this->quant_estoque = quant_estoque;
    this->estoque_minimo = estoque_min;
    this->estoque_maximo = estoque_max;
    this->preco_unitario = preco_unit;
}

#endif