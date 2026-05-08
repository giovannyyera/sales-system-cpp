# Sistema de Gerenciamento de Vendas (C++)

Este projeto consiste em uma aplicação de console desenvolvida em C++ para simular o gerenciamento de vendas de uma loja. O sistema utiliza estruturas de dados para representar arquivos sequenciais e foca na integridade referencial e lógica de busca eficiente.

## 📌 Objetivo
O objetivo principal é aplicar conceitos de **Relação entre Classes/Estruturas**, manipulação de fluxos de dados e algoritmos de busca (como busca binária) para gerenciar categorias, produtos, clientes, vendedores e vendas.

## 📂 Estrutura de Arquivos
Para manter o código limpo e modularizado, o projeto está organizado da seguinte forma:
- `main.cpp`: Implementação da lógica de negócios e validações e Ponto de entrada com o menu de navegação.
- `estruturas.h`: Definição de todas as `structs` do sistema.

## 🚀 Funcionalidades Previstas

### Gestão de Dados Base
- [ ] Leitura e carregamento de **Categorias** e **Produtos**.
- [ ] Inclusão de **Clientes** e **Vendedores** com validação de código único (evita duplicidade).

### Fluxo de Vendas
- [ ] Registro de novas vendas com vínculo automático a Clientes e Vendedores.
- [ ] Inclusão de múltiplos itens por venda.
- [ ] Baixa automática de estoque após confirmação do item.
- [ ] Validação de estoque (mínimo/máximo) antes da venda.

### Consultas e Relatórios
- [ ] Consulta detalhada de produtos com cálculo de valor total em estoque.
- [ ] Relatório de reposição: Lista produtos abaixo do estoque mínimo e calcula o custo de reposição para o estoque máximo.
- [ ] Totalizador de arrecadação de todas as vendas realizadas.

### Manutenção
- [ ] Exclusão de registros da tabela de Clientes.

## 🛠️ Regras de Implementação
- **Sem Variáveis Globais:** Foco em passagem de parâmetros e modularização.
- **Estruturas:** Uso de `structs` para representação fiel das tabelas de banco de dados.
- **Buscas Aleatórias:** Implementação de algoritmos de busca para otimização de performance.
- **Menu Dinâmico:** Interface via terminal controlada pela função `main`.

## 💻 Como Executar (Exemplo)
```bash
# Para compilar o projeto
g++ -o sistema_vendas main.cpp funcoes.cpp

# Para rodar
./sistema_vendas