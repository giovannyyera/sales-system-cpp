#include <iostream>
#include <string>
using namespace std;

#include "categoria.h"
#include "produto.h"
#include "cliente.h"
#include "vendedor.h"
#include "venda.h"
#include "item-venda.h"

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

void lerCategoria(Categoria categorias[], int &cont, int tamMax) {
    if (cont < tamMax) {
        int cod, posInserir;
        string desc;

        cout << "\nCadastro de Categoria" << endl;
        do {
            cout << "Codigo: ";
            cin >> cod;
            if (cod <= 0) {
                cout << "Codigo deve ser maior que zero." << endl;
            }
        } while (cod <= 0);

        if (buscaCategoria(categorias, cont, cod) != -1) {
            cout << "Codigo ja cadastrado" << endl;
        } else {
        cin.ignore();
        cout << "Descricao: ";
        getline(cin, desc);

        posInserir = cont;
        while (posInserir > 0 && categorias[posInserir - 1].codigo > cod) {
           categorias[posInserir] = categorias[posInserir - 1];
           posInserir--;
        }

        categorias[posInserir] = Categoria(cod, desc);
        cont++;
        cout << "Categoria cadastrada." << endl;
        }
    } else {
        cout << "Limite de categorias atingido." << endl;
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

void lerProduto(Produto produtos[], int &cont, int tamMax, Categoria categorias[], int contCat) {
    if (cont < tamMax) {
        int cod, cod_cat, quant_estoque, estoque_min, estoque_max, pos_cat, posInserir;
        string desc;
        float preco_unit;

        cout << "\nCadastro de produto" << endl;

        do {
            cout << "Codigo: ";
            cin >> cod;
            if (cod <= 0) {
                cout << "Codigo deve ser maior que zero." << endl;
            }
        } while (cod <= 0);
        
        if (buscaProduto(produtos, cont, cod) != -1) {
            cout << "Codigo ja cadastrado" << endl;
        } else {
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
        
        do {
            cout << "Quantidade em estoque: ";
            cin >> quant_estoque;
            if (quant_estoque < 0) {
                cout << "Quantidade em estoque deve ser maior que zero" << endl;
            }
        } while (quant_estoque < 0);
        do {
            cout << "Estoque minimo: ";
            cin >> estoque_min;
            if (estoque_min < 0) {
                cout << "Estoque minimo deve ser maior que zero" << endl;
            }
        } while (estoque_min < 0);
        do {
            cout << "Estoque maximo: ";
            cin >> estoque_max;
            if (estoque_max < estoque_min) {
                cout << "Estoque maximo deve ser maior que o estoque minimo" << endl;
            }
        } while (estoque_max < estoque_min);
        do {
            cout << "Preco unitario: ";
            cin >> preco_unit;
            if (preco_unit <= 0) {
                cout << "Preco unitario deve ser maior que zero" << endl;
            }
        } while (preco_unit <= 0);

        posInserir = cont;
        while (posInserir > 0 && produtos[posInserir - 1].codigo > cod) {
            produtos[posInserir] = produtos[posInserir - 1];
            posInserir--;
        }
        produtos[posInserir] = Produto(cod, desc, cod_cat, quant_estoque, estoque_min, estoque_max, preco_unit);
        cont++;
        cout << "Produto cadastrado. " << endl;
     }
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
        int cod, posInserir;
        string nome, end, tel;

        cout << "\nCadastro de cliente" << endl;

        do{
            cout << "Codigo: ";
            cin >> cod;
            if (cod <= 0) {
                cout << "Codigo deve ser maior que zero" << endl;
            }
        } while (cod <= 0);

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

            posInserir = cont;
            while (posInserir > 0 && clientes[posInserir - 1].codigo > cod) {
                clientes[posInserir] = clientes[posInserir - 1];
                posInserir--;
            }

            clientes[posInserir] = Cliente(cod, nome, end, tel);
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
    int cod, posInserir;
    string nome, tel;
    
    if(cont < tamMax) {
        cout << "\nCadastro de vendedor" << endl;

        do {
            cout << "Codigo: ";
            cin >> cod;
            if (cod <= 0) {
                cout << "Codigo deve ser maior que zero" << endl;
            }
        } while (cod <= 0);

        if(buscaVendedor(vendedores, cont, cod) != -1) {
            cout << "Codigo ja cadastrado." << endl;
        } else {
            cin.ignore();
            cout << "Nome: ";
            getline(cin, nome);
            cout << "Telefone: ";
            getline(cin, tel);

            posInserir = cont;
            while (posInserir > 0 && vendedores[posInserir - 1].codigo > cod) {
                vendedores[posInserir] = vendedores[posInserir - 1];
                posInserir--;
            }

            vendedores[posInserir] = Vendedor(cod, nome, tel);
            cont++;
            cout << "Vendedor cadastrado." << endl;
        }
    } else {
        cout << "Limite de vendedores atingido." << endl;
    }
}

float registrarItens(ItemVenda itens[], int &contItens, int tamItens, Produto produtos[], int contProd, int codVenda) {
    int codProd, qtd, posProd;
    char continuar;
    float valorTotal = 0.0;

    do {
        if (contItens < tamItens) {
            cout << "\nInclusao de item" << endl;
            do {
                cout << "Codigo do produto: ";
                cin >> codProd;
                posProd = buscaProduto(produtos, contProd, codProd);

                if(posProd != -1) {
                    cout << "Produto: " << produtos[posProd].descricao << endl;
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
            valorTotal += qtd * produtos[posProd].preco_unitario;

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
    return valorTotal;
}

void registrarVenda(Venda vendas[], int &contVendas, int tamVendas, ItemVenda itens[], int &contItens, int tamItens, Cliente cli[], int contCli, Vendedor vendedores[], int contVend, Produto produtos[], int contProd) {
    int codVenda, codCli, codVendedor, pos;
    string data;
    bool codExiste = false;
    float totalVenda;

    if (contVendas >= tamVendas) {
        cout << "Limite atingido" << endl;
        return;
    }

    if (contProd == 0) {
        cout << "Nao existe produtos cadastrados" << endl;
        return;
    }
    
    cout << "Registro de venda" << endl;
    do {
        cout << "Codigo da venda: " << endl;
        cin >> codVenda;
        if (codVenda <= 0) {
            cout << "Codigo deve ser maior que zero" << endl;
        }
    } while (codVenda <= 0);
    for (int i = 0; i < contVendas; i++) {
        if (vendas[i].codigo == codVenda) {
        codExiste = true;
        break;
        }
    }
    if (codExiste) {
        cout << "Codigo ja cadastrado" << endl;
    } else {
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
                    cout << "Vendedor nao encontrado" << endl;
                }
            } while (pos == -1);

    cout << "Data: ";
    cin >> data;

    vendas[contVendas] = Venda(codVenda, codCli, codVendedor, data);
    contVendas++;

    totalVenda = registrarItens(itens, contItens, tamItens, produtos, contProd, codVenda);
    cout << "Total da venda: R$ " << totalVenda << endl;
    
    cout << "Venda finalizada" << endl;
    }
}

void consultarProduto(Produto produtos[], int contProd) {
    int cod, pos;
    float valorTotal;

    cout << "\nConsulta de produto" << endl;
    do {
        cout << "Digite o codigo do produto: ";
        cin >> cod;
        if (cod <= 0) {
            cout << "Codigo deve ser maior que zero" << endl;
        }
    } while (cod <= 0);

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
        cout << "Produto com codigo " << cod << " nao encontrado." << endl;
    }
}

void reposicao(Produto produtos[], int contProd) {
    float valorTotalGasto = 0.0, valorCompra = 0.0;
    bool reposicao = false;
    int qtdComprar = 0;

    cout << "\nReposicao de estoque" << endl;
    for (int i = 0; i < contProd; i++) {
        if  (produtos[i].quant_estoque < produtos[i].estoque_minimo) {
            reposicao = true;
            qtdComprar = produtos[i].estoque_maximo - produtos[i].quant_estoque;
            valorCompra = qtdComprar * produtos[i].preco_unitario;
            valorTotalGasto += valorCompra;

            cout << "\nCodigo: " << produtos[i].codigo << endl;
            cout << "Descricao: " << produtos[i].descricao << endl;
            cout << "Quantidade em estoque: " << produtos[i].quant_estoque << endl;
            cout << "Estoque maximo: " << produtos[i].estoque_maximo << endl;
            cout << "Quantidade a comprar: " << qtdComprar << endl;
            cout << "Valor da compra: R$ " << valorCompra << endl;
        }
    }
    if (reposicao) {
        cout << "\nTotal gasto para reposicao: R$ " << valorTotalGasto << endl;
    } else {
        cout << "\n Nenhum prod precisa de resposicao" << endl;
    }
}

void faturamento(Venda vendas[], int contVendas, ItemVenda itens[], int contItens, Produto produtos[], int contProd) {
    float valorTotal = 0.0, totalVenda, valorItem = 0.0;
    int codVendaAtual = 0, posProd;

    cout << "\nFaturamento: " << endl;
    if (contVendas == 0) {
        cout << "Nenhumaa vnda realizada" << endl;
        return;
    }

    for (int i = 0; i < contVendas; i++) {
        totalVenda = 0.0;
        codVendaAtual = vendas[i].codigo;
        for (int j = 0; j < contItens; j++) {
            if (itens[j].codigo_venda == codVendaAtual) {
                posProd = buscaProduto(produtos, contProd, itens[j].codigo_produto);
                if (posProd != -1) {
                    valorItem = itens[j].quantidade * produtos[posProd].preco_unitario;
                    totalVenda += valorItem;
                }
            }
        }
        cout << "Cod venda: " << codVendaAtual << endl;
        cout << "Cod Cliente: " << vendas[i].codigo_cliente << endl;
        cout << "Valor venda: " << totalVenda << endl;
        valorTotal += totalVenda;
    }
    cout << "Valor total faturado: R$ " << valorTotal << endl;
}

void excluirCliente(Cliente clientes[], int &contCli) {
    int cod, pos;

    if (contCli == 0) {
        cout << "Nenhum cliente cadastrado" << endl;
        return;
    }

    do {
        cout << "Digite o codigo do cliente para ser excluido: ";
        cin >> cod;
        if (cod <= 0) {
            cout << "Codigo deve ser maior que zero" << endl;
        }
    } while (cod <= 0);

    pos = buscaCliente(clientes, contCli, cod);

    if (pos != -1) {
        cout << "Cliente encontrado: " << clientes[pos].nome << endl;
        for (int i = pos; i < contCli -1; i++) {
            clientes[i] = clientes[i + 1];
        }
        contCli--;
        cout << "Cliente excluido" << endl; 
    } else {
        cout << "Cliente com codigo " << cod << " nao encontrado" << endl;
    }
}

int main() {
    const int max = 10;
    const int max_itens = 20;
    
    Categoria categorias[max];
    Produto produtos[max];
    Cliente clientes[max];
    Vendedor vendedores[max];
    Venda vendas[max];
    ItemVenda itens[max_itens];

    int contCat = 0, contProd = 0, contCli = 0, contVend = 0, contVendas = 0, contItens = 0, opcao = 0;

    do {
        cout << "\nMenu de opcoes" << endl;
        cout << "1. Cadastrar categoria" << endl;
        cout << "2. Cadastrar produto" << endl;
        cout << "3. Cadastrar cliente" << endl;
        cout << "4. Cadastrar vendedor" << endl;
        cout << "5. Registrar venda" << endl;
        cout << "6. Consultar prod" << endl;
        cout << "7. Reposicao de estoque" << endl;
        cout << "8. Faturamento" << endl;
        cout << "9. Excluir cliente" << endl;
        cout << "0. Sair" << endl;
        cout << "Escolha uma opcao: ";
        cin >> opcao;

        switch(opcao) {
            case 1:
                lerCategoria(categorias, contCat, max);
                break;
            case 2:
                lerProduto(produtos, contProd, max, categorias, contCat);
                break;
            case 3:
                lerCliente(clientes, contCli, max);
                break;
            case 4:
                lerVendedor(vendedores, contVend, max);
                break;
            case 5:
                registrarVenda(vendas, contVendas, max, itens, contItens, max_itens, clientes, contCli, vendedores, contVend, produtos, contProd);
                break;
            case 6:
                consultarProduto(produtos, contProd);
                break;
            case 7:
                reposicao(produtos, contProd);
                break;
            case 8:
                faturamento(vendas, contVendas, itens, contItens, produtos, contProd);
                break;
            case 9:
                excluirCliente(clientes, contCli);
                break;
            case 0:
                cout << "Encerrando programa" << endl;
                break;
            default:
                cout << "Opcao invalida" << endl;
            }
        } while (opcao != 0);
    return 0;
}



    

