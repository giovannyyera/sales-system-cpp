#ifndef ITEM_VENDA_H
#define ITEM_VENDA_H

#include <string>
using namespace std;

struct ItemVenda {
        int codigo_venda;
        int codigo_produto;
        int quantidade;

        ItemVenda();
        ItemVenda(int, int, int);
};

ItemVenda::ItemVenda() {
    this->codigo_venda = 0;
    this->codigo_produto = 0;
    this-> quantidade = 0;
}

ItemVenda::ItemVenda(int codigo_venda, int codigo_produto, int quantidade) {
    this->codigo_venda = codigo_venda;
    this->codigo_produto = codigo_produto;
    this->quantidade = quantidade;
}

#endif