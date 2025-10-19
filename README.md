### `README.md`

# IMD0029---Implementacao-TADs-Conjunto-e-Sequencia

Atividade realizada para a disciplina de Estruturas de Dados Básicas I.

## Sobre o Projeto

Este repositório contém a implementação de duas atividades práticas da disciplina de **Estruturas de Dados Básicas I (IMD0029)** (Unidade 2), ministrada na Universidade Federal do Rio Grande do Norte (UFRN).

O objetivo deste trabalho é exercitar a implementação e a compreensão de dois Tipos Abstratos de Dados (TADs) fundamentais:

  * **TAD Conjunto (Set)**: Implementado com um Array dinâmico.
  * **TAD Sequência (Sequence)**: Implementado com uma Lista Encadeada.

As soluções foram desenvolvidas na linguagem C++.

## Estrutura do Projeto

O projeto está organizado em dois diretórios independentes, um para cada TAD, facilitando a compilação e o teste de cada estrutura separadamente:

```
.
├── tads_conjunto/
│   ├── ArraySet.cpp         # Implementação do TAD Conjunto
│   ├── main.cpp             # Testes para o Conjunto
│   ├── Set.hpp              # Arquivo de cabeçalho do Conjunto
│   └── Makefile             # Script de compilação para o Conjunto
└── tads_sequencia/
    ├── ListSequence.cpp     # Implementação do TAD Sequência
    ├── Node.h               # Estrutura do Nó para a lista encadeada
    ├── Sequence.h           # Arquivo de cabeçalho da Sequência
    ├── TestSequence.cpp     # Testes para a Sequência
    └── Makefile             # Script de compilação para a Sequência
```

## Especificação dos TADs Implementados

A seguir, uma descrição detalhada de cada Tipo Abstrato de Dados implementado, seu propósito e a lógica de funcionamento.

### 1\. TAD Conjunto (Implementado com Array)

  * **Arquivos Fonte:** `tads_conjunto/ArraySet.cpp`, `tads_conjunto/Set.hpp`
  * **Objetivo:** Atuar como uma coleção que armazena **elementos únicos**, sem se preocupar com a ordem. Pense nele como um saco onde você pode guardar itens, mas nunca o mesmo item duas vezes.
  * **Lógica da Implementação:** A estrutura utiliza um array dinâmico para armazenar os elementos.
      * **Adição (`add`):** Antes de adicionar um novo elemento, a função verifica se ele já existe na coleção para evitar duplicatas. Se não existir e houver capacidade, o elemento é inserido no final do array.
      * **Remoção (`remove`):** Para remover um elemento de forma eficiente, a implementação localiza o item, o substitui pelo **último elemento** do array e decrementa o contador de tamanho. Essa estratégia evita o custo de deslocar todos os elementos subsequentes.
      * **Consulta (`contains`):** Realiza uma busca linear simples para verificar a existência de um elemento.

### 2\. TAD Sequência (Implementado com Lista Encadeada)

  * **Arquivos Fonte:** `tads_sequencia/ListSequence.cpp`, `tads_sequencia/Sequence.h`, `tads_sequencia/Node.h`
  * **Objetivo:** Representar uma coleção de **elementos ordenados**, onde a posição de cada item é fundamental e duplicatas são permitidas. É como uma fila ou uma lista de tarefas, onde a ordem importa.
  * **Lógica da Implementação:** A estrutura é baseada em uma lista simplesmente encadeada, onde cada `Node` contém um valor e um ponteiro para o próximo nó.
      * **Inserção (`insert`):** Para inserir um elemento em uma posição `i`, o algoritmo percorre a lista até a posição `i-1` e "religa" os ponteiros para encaixar o novo nó no local correto, empurrando os demais para frente.
      * **Remoção (`remove`):** Para remover o elemento da posição `i`, o algoritmo também avança até a posição `i-1` e faz com que seu ponteiro `next` "pule" o nó a ser removido, apontando diretamente para o nó `i+1`. O nó removido é então liberado da memória para evitar vazamentos.

## Instruções de Uso

Para compilar e executar os projetos, certifique-se de ter o compilador **g++** e a ferramenta **make** instalados em seu sistema. Cada TAD deve ser compilado e executado a partir de seu respectivo diretório.

### Compilando e Executando o TAD Conjunto

1.  Abra um terminal e navegue para a pasta do Conjunto:
    ```bash
    cd tads_conjunto
    ```
2.  Execute o seguinte comando para compilar e rodar os testes:
    ```bash
    make
    ```
    Este comando irá gerar um executável chamado `run_tests` e executá-lo em seguida.

### Compilando e Executando o TAD Sequência

1.  Abra um terminal e navegue para a pasta da Sequência:
    ```bash
    cd tads_sequencia
    ```
2.  Execute o seguinte comando para compilar e rodar os testes:
    ```bash
    make
    ```
    Este comando irá gerar um executável chamado `run_sequence_tests` e executá-lo em seguida.

### Limpando o Projeto

Para remover os arquivos executáveis gerados em cada diretório, entre na pasta desejada (`tads_conjunto` ou `tads_sequencia`) e utilize o comando:

```bash
make clean
```