#include <iostream>
#include <string>
using namespace std;

#include "categoria.h"
#include "produto.h"
#include "cliente.h"
#include "vendedor.h"
#include "venda.h"
#include "item-venda.h"

void lerCategoria(Categoria categorias[], int &cont, int tamMax) {
    if (cont < tamMax) {
        int cod;
        string desc;

        cout << "\nCadastro de Categoria" << endl;
        cout << "Codigo: ";
        cin >> cod;
        cin.ignore();
        cout << "Descricao: ";
        getline(cin, desc);

        categorias[cont] = Categoria(cod, desc);
        cont++;
    } else {
        cout << "Limite de categorias atingido." << endl;
    }
}

int buscaCategoria(Categoria categorias[], int total, int codProcurado) {
    int i = 0;
    int f = total -1;
    int m = (i + f) / 2;

    for(; f >= i && codProcurado != categorias[m].codigo; m = (i + f) / 2) {
        if (codProcurado > categorias[m].codigo)
            i = m + 1;
        else
            f = m - 1;
    }
    if (total > 0 && codProcurado == categorias[m].codigo) {
        return m;
    } else {
        return -1;
    }
}

void lerProduto(Produto produtos[], int &cont, int tamMax, Categoria categorias[], int contCat) {
    if (cont < tamMax) {
        int cod, cod_cat, quant_estoque, estoque_min, estoque_max, pos_cat;
        string desc;
        float preco_unit;

        cout << "\nCadastro de produto" << endl;
        cout << "Codigo: ";
        cin >> cod;
        cin.ignore();
        cout << "Descricao: ";
        getline(cin, desc); 

        do {
            cout << "Codigo da categoria: ";
            cin >> cod_cat;
            pos_cat = buscaCategoria(categorias, contCat, cod_cat);

            if (pos_cat == -1) {
                cout << "Categoria nao encontrada" << endl;
            }
        } while (pos_cat == -1);
        
        cout << "Quantidade em estoque: ";
        cin >> quant_estoque;
        cout << "Estoque minimo: ";
        cin >> estoque_min;
        cout << "Estoque maximo: ";
        cin >> estoque_max;
        cout << "Preco unitario: ";
        cin >> preco_unit;

        produtos[cont] = Produto(cod, desc, cod_cat, quant_estoque, estoque_min, estoque_max, preco_unit);
        cont++;
        cout << "Produto cadastrado. " << endl;
    } else {
        cout << "Limite de produtos atingido." << endl;
    }
}

int buscaCliente(Cliente cli[], int total, int codProcurado) {
    int i = 0;
    int f = total - 1;
    int m = (i + f) / 2;
    
    for (; f >= i && codProcurado != cli[m].codigo; m = (i + f) / 2) {
        if (codProcurado > cli[m].codigo)
            i = m + 1;
        else 
            f = m - 1;
    }

    if (total > 0 && codProcurado == cli[m].codigo) {
        return m;
    } else {
        return -1;
    }
}

void lerCliente(Cliente clientes[], int &cont, int tamMax) {
    if (cont < tamMax) {
        int cod;
        string nome, end, tel;

        cout << "\nCadastro de cliente" << endl;
        cout << "Codigo: ";
        cin >> cod;

        if(buscaCliente(clientes, cont, cod) != -1) {
            cout << "Codigo ja cadastrado." << endl;
        } else {
            cin.ignore();
            cout << "Nome: ";
            getline(cin, nome);
            cout << "Endereco: ";
            getline(cin, end);
            cout << "Telefone: ";
            getline(cin, tel);

            clientes[cont] = Cliente(cod, nome, end, tel);
            cont++;
            cout << "Cliente cadastrado. " << endl;
        }
    } else {
        cout << "Limite de clientes atingido." << endl;
    }
}

int buscaVendedor(Vendedor vend[], int total, int codProcurado) {
    int i = 0;
    int f = total - 1;
    int m = (i + f) / 2;

    for (; f >= i && codProcurado != vend[m].codigo; m = (i + f) / 2) {
        if (codProcurado > vend[m].codigo)
            i = m + 1;
        else 
            f = m -1;
    }

    if (total > 0 && codProcurado == vend[m].codigo) {
        return m;
    } else {
        return -1;
    }
}

void lerVendedor(Vendedor vendedores[], int &cont, int tamMax) {
    int cod;
    string nome, tel;
    
    if(cont < tamMax) {
        cout << "\nCadastro de vendedor" << endl;
        cout << "Codigo: ";
        cin >> cod;

        if(buscaVendedor(vendedores, cont, cod) != -1) {
            cout << "Codigo ja cadastrado." << endl;
        } else {
            cin.ignore();
            cout << "Nome: ";
            getline(cin, nome);
            cout << "Telefone: ";
            getline(cin, tel);

            vendedores[cont] = Vendedor(cod, nome, tel);
            cont++;
            cout << "Vendedor cadastrado." << endl;
        }
    } else {
        cout << "Limite de vendedores atingido." << endl;
    }
}

int buscaProduto(Produto prod[], int total, int codProcurado) {
    int i = 0;
    int f = total - 1;
    int m = (i + f) / 2;
    
    for (; f >= i && codProcurado != prod[m].codigo; m = (i + f) / 2) {
        if (codProcurado > prod[m].codigo)
            i = m + 1;
        else 
            f = m - 1;
    }

    if (total > 0 && codProcurado == prod[m].codigo) {
        return m;
    } else {
        return -1;
    }
}

void registrarItens(ItemVenda itens[], int &contItens, int tamItens, Produto produtos[], int contProd, int codVenda) {
    int codProd, qtd, posProd;
    char continuar;

    do {
        if (contItens < tamItens) {
            cout << "\nInclusao de item" << endl;
            do {
                cout << "Codigo do produto: ";
                cin >> codProd;
                posProd = buscaProduto(produtos, contProd, codProd);

                if(posProd != -1) {
                    cout << "Produto: " << produtos[posProd].descricao;
                    cout << "Preco unitario: R$ " << produtos[posProd].preco_unitario << endl;
                } else {
                    cout << "Produto nao encontrado" << endl;
                }
            } while (posProd == -1);
            do {
                cout << "Quantidade desejada: ";
                cin >> qtd;
                if (qtd > produtos[posProd].quant_estoque) {
                    cout << "Estoque insuficiente, no momento tem disponivel: " << produtos[posProd].quant_estoque << endl;
                } else if (qtd <= 0) {
                    cout << "Quantidade deve ser maior que zero." << endl;
                }
            } while (qtd > produtos[posProd].quant_estoque || qtd <= 0);

            produtos[posProd].quant_estoque -= qtd;

            itens[contItens] = ItemVenda(codVenda, codProd, qtd);
            contItens++;

            cout << "Item adicionado" << endl;
            cout << "Deseja adicionar mais um item nessa venda? (s | n)";
            cin >> continuar;
        } else {
            cout << "Limite de itens indisponivel" << endl;
            continuar = 'n';
        }
    } while (continuar == 's');
}

void registrarVenda(Venda vendas[], int &contVendas, int tamVendas, ItemVenda itens[], int &contItens, int tamItens, Cliente cli[], int contCli, Vendedor vendedores[], int contVend, Produto produtos[], int contProd) {
    if (contVendas >= tamVendas) {
        cout << "Limite de vendas atingido" << endl;
    }

    int codVenda, codCli, codVendedor, pos, codProd, qtd, posProd;;
    string data;
    char continuar;

    cout << "Registro de venda" << endl;
    cout << "Codigo da venda: " << endl;
    cin >> codVenda;
    do {
        cout << "Codigo do cliente: ";
        cin >> codCli;
        pos = buscaCliente(cli, contCli, codCli);
        if (pos != -1) {
            cout << "Cliente encontrado: " << cli[pos].nome << endl;
        } else {
            cout << "Cliente não encontrado." << endl;
        }
    } while (pos == -1);
    do {
        cout << "Codigo do vendedor: " << endl;
        cin >> codVendedor;
        pos = buscaVendedor(vendedores, contVend, codVendedor);
        if (pos != -1) {
            cout << "Vendedor encontrado: " << vendedores[pos].nome << endl;
        } else {
            cout << "Vendedor nao encontrado";
        }
     } while (pos == -1);

        cout << "Data: ";
        cin >> data;

        vendas[contVendas] = Venda(codVenda, codCli, codVendedor, data);
        contVendas++;

        registrarItens(itens, contItens, tamItens, produtos, contProd, codVenda);
        cout << "Venda finalizada" << endl;
}

void consultarProduto(Produto produtos[], int contProd) {
    int cod, pos;
    float valorTotal;

    cout << "\nConsulta de produto" << endl;
    cout << "Digite o codigo do produto: ";
    cin >> cod;

    pos = buscaProduto(produtos, contProd, cod);

    if (pos != -1) {
        cout << "Codigo: " << produtos[pos].codigo << endl;
        cout << "Descricao: " << produtos[pos].descricao << endl;
        cout << "Categoria: " << produtos[pos].codigo_categoria << endl;
        cout << "Quantidade em estoque: " << produtos[pos].quant_estoque << endl;
        cout << "Estoque minimo: " << produtos[pos].estoque_minimo << endl;
        cout << "Estoque maximo: " << produtos[pos].estoque_maximo << endl;
        cout << "Preco unitario R$ " << produtos[pos].preco_unitario << endl;

        valorTotal = produtos[pos].quant_estoque * produtos[pos].preco_unitario;
        cout << "Valor total em estoque: " << valorTotal << endl;
    } else {
        cout << "Produto com codigo: " << cod << " nao encontrado." << endl;
    }
}
    

