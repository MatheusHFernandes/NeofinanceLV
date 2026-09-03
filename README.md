# 🏦 Sistema Bancário em C — Estruturas Avançadas

Sistema bancário desenvolvido em **C** como projeto acadêmico para colocar em prática conceitos mais avançados de programação estruturada, principalmente **structs, vetores, funções, manipulação de strings e arquivos**.

O sistema simula o gerenciamento de um pequeno banco, permitindo cadastrar clientes e contas e realizar operações bancárias como depósitos, saques, transferências e consultas de saldo.

Um dos detalhes mais marcantes do projeto é a mensagem exibida ao encerrar o sistema:

> **“FELIZ NATAL E BOM 1999”**

A mensagem foi inspirada em uma notificação que encontrei em um vídeo de um celular antigo, trazendo uma pequena referência nostálgica ao projeto.

## 🎯 Objetivo

O objetivo do projeto foi desenvolver um sistema em linguagem **C** capaz de trabalhar com diferentes tipos de informações relacionadas a clientes e contas bancárias, utilizando estruturas de dados e persistência em arquivos.

Além de praticar a linguagem, o projeto buscou aplicar conceitos estudados em sala na construção de uma aplicação maior e com várias funcionalidades integradas.

## 💰 Funcionalidades

O sistema possui diferentes operações para gerenciamento do banco:

* Cadastro de clientes;
* Cadastro de contas bancárias;
* Definição do tipo de conta;
* Definição de saldo inicial;
* Depósitos;
* Saques;
* Transferências entre contas;
* Consulta de saldo;
* Listagem de clientes e suas contas;
* Busca de clientes por CPF;
* Busca de clientes por nome;
* Salvamento dos dados em arquivo;
* Carregamento dos dados ao iniciar o programa;
* Controle da quantidade de clientes e contas;
* Encerramento do sistema com mensagem personalizada.

## 🧱 Estruturas de dados

Uma das principais características do projeto é a utilização de **estruturas (`struct`)** para representar as informações do sistema.

### Cliente

A estrutura de clientes armazena informações como:

* ID;
* Nome;
* Endereço;
* Telefone;
* CPF.

```c
typedef struct cadcliente
{
    int id;
    char nome[50];
    char endereco[50];
    char telefone[50];
    long long int cpf;
} cliente;
```

Os clientes são armazenados em um vetor com capacidade para até **100 registros**.

### Conta

As contas bancárias também possuem uma estrutura própria, contendo informações como:

* Número da conta;
* Tipo da conta;
* Saldo inicial.

```c
typedef struct cadconta
{
    int nconta;
    char tipoconta[50];
    float saldoin;
    struct cadcliente;
} conta;
```

As contas são armazenadas em um vetor com capacidade para até **500 registros**.

## 📂 Persistência de dados

Para que os dados não sejam perdidos quando o programa é encerrado, o sistema utiliza **arquivos de texto**.

O arquivo:

```text
dados.txt
```

é utilizado para armazenar as informações dos clientes e das contas.

### Leitura

Ao iniciar o programa, a função `lerarquivo()` verifica a existência do arquivo e recupera os dados armazenados anteriormente.

```c
FILE *arquivo = fopen("dados.txt", "r");
```

### Gravação

Ao sair do sistema, a função `salvarArquivo()` grava os dados atuais no arquivo:

```c
FILE *arquivo = fopen("dados.txt", "w");
```

Dessa forma, as informações cadastradas podem ser recuperadas posteriormente.

## 🔎 Sistema de busca

O sistema possui duas formas de localizar clientes:

### Busca por CPF

A função `buscacpf()` percorre os clientes cadastrados e compara o CPF informado com os registros existentes.

### Busca por nome

A função `buscanome()` utiliza a função `strcmp()` da biblioteca `string.h` para comparar o nome informado com os nomes cadastrados.

```c
if (strcmp(clientes[i].nome, procuraNOME) == 0)
```

## 💳 Operações bancárias

### Depósito

Permite localizar uma conta pelo número e adicionar o valor informado ao saldo existente.

### Saque

Verifica o saldo disponível antes de realizar a operação, impedindo que seja retirado um valor superior ao saldo da conta.

### Transferência

Permite transferir um determinado valor de uma conta para outra, verificando o saldo disponível na conta de origem.

### Consulta de saldo

Permite informar o número de uma conta e consultar seu saldo atual.

## 🧠 Conceitos praticados

Durante o desenvolvimento foram utilizados diversos conceitos importantes da linguagem C:

* `struct`;
* Vetores;
* Funções;
* Variáveis globais;
* Ponteiros para arquivos;
* Manipulação de arquivos;
* `fopen()`;
* `fclose()`;
* `fprintf()`;
* `fscanf()`;
* `fgets()`;
* `strcmp()`;
* `strcspn()`;
* Strings;
* Estruturas condicionais;
* Estruturas de repetição;
* `switch/case`;
* Entrada e saída de dados;
* Contadores;
* Busca sequencial;
* Manipulação de dados persistentes.

## 🛠️ Tecnologias utilizadas

* **C**
* **Code::Blocks**
* **Biblioteca padrão do C**
* **Arquivos `.txt`**

### Bibliotecas utilizadas

```c
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>
```

## 🖥️ Funcionamento

O sistema funciona através de um menu principal, no qual o usuário escolhe a operação desejada.

As opções permitem navegar pelas funcionalidades de cadastro, operações bancárias, consultas e buscas.

O fluxo geral do programa pode ser representado da seguinte forma:

```text
                    ┌─────────────────┐
                    │  Sistema Banco  │
                    └────────┬────────┘
                             │
                    ┌────────▼────────┐
                    │  Menu Principal │
                    └────────┬────────┘
                             │
       ┌───────────┬─────────┼──────────┬───────────┐
       │           │         │          │           │
   Clientes      Contas   Operações   Consultas   Busca
       │           │         │          │           │
    Cadastro    Cadastro   ├─ Depósito  ├─ Saldo    ├─ CPF
                            ├─ Saque                └─ Nome
                            └─ Transferência
                             │
                             ▼
                       dados.txt
```

## 📁 Arquivo de dados

O arquivo `dados.txt` funciona como uma forma simples de persistência das informações.

A estrutura dos dados armazenados segue a organização:

```text
Quantidade de clientes

Dados dos clientes...

Quantidade de contas

Dados das contas...
```

Assim, o programa consegue reconstruir os registros quando é executado novamente.

## 🎄 Uma mensagem de 1999

Uma característica curiosa do projeto aparece no momento de encerramento do programa.

Depois de salvar os dados, o sistema exibe uma arte em ASCII acompanhada da mensagem:

```text
               .*.         
              .*@*.        
             .*@*@*.       FELIZ NATAL E BOM 1999
            ����U����
```

Essa mensagem foi inspirada em uma **notificação que apareceu em um vídeo de um celular bem antigo**.

A ideia foi reproduzir aquele estilo de mensagens antigas de celulares, criando uma pequena referência nostálgica dentro do sistema bancário.

Além de deixar o projeto mais pessoal, acabou se tornando uma espécie de “easter egg” no programa.

## 📈 Aprendizado

Este projeto representou uma evolução em relação aos primeiros exercícios desenvolvidos em C, principalmente por reunir vários conceitos em uma única aplicação.

A implementação permitiu praticar a criação e utilização de **estruturas de dados**, organização do código em funções, manipulação de informações através de vetores e, principalmente, o uso de **arquivos para persistência dos dados**.

Também ajudou a compreender como diferentes funcionalidades podem ser integradas para formar um sistema maior, indo além de programas isolados e exercícios individuais.

## 🚀 Como executar

### Pré-requisitos

* Compilador C;
* Code::Blocks ou outra IDE compatível;
* Sistema operacional Windows, caso sejam utilizadas as funções `system("cls")`, `system("pause")` e `system("color")`.

### Execução

1. Clone ou baixe o repositório.
2. Abra o projeto no **Code::Blocks**.
3. Compile o código.
4. Execute o programa.
5. O arquivo `dados.txt` será utilizado para armazenar os dados do sistema.

## 📌 Observação

Este projeto possui finalidade **acadêmica e educacional**, sendo desenvolvido para praticar conceitos da linguagem C e estruturas de dados.

O sistema representa uma simulação de operações bancárias e não deve ser utilizado como uma aplicação bancária real.

## 👨‍💻 Autor

**Matheus Henrique Fernandes Martins**

---

⭐ Projeto desenvolvido como parte dos meus estudos em **Linguagem C, Estruturas de Dados e Programação Estruturada**.

🎄 **FELIZ NATAL E BOM 1999!**
