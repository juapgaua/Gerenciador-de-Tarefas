# Sistema de Gerenciamento de Tarefas em C

Este projeto implementa um **gerenciador de tarefas** utilizando **listas ligadas simples (TAD)**, como parte da atividade da disciplina **Algoritmos e Estruturas de Dados**.

## Objetivo

Demonstrar o uso de estruturas dinâmicas de dados em C por meio de um sistema que:
- Adiciona tarefas ao final da lista.
- Exibe todas as tarefas.
- Remove tarefas específicas com base no identificador.

## Estrutura do Projeto

- tasks.h → Cabeçalho com as definições e protótipos das funções
- tasks.c → Implementação das funções de lista ligada
- main.c → Arquivo principal (executa o menu interativo)

## Como Compilar e Executar

```bash
gcc -Wall -Wextra -O2 main.c tasks.c -o lista_tarefas
./lista_tarefas
```

## Funcionalidades

- Inserir uma tarefa no final da lista
- Listar todas as tarefas pendentes
- Remover uma tarefa pelo ID
- Liberar memória ao final

## Exemplo de Uso

  --- Gerenciador de Tarefas ---
1. Inserir tarefa
2. Listar tarefas
3. Remover tarefa
4. Sair

Escolha: 1  
ID da tarefa: 1  
Descricao: Implementar função de remoção  
Tarefa inserida.

## Autor

Juliana Apgaua Sant'Ana Vidigal  
Disciplina: Algoritmos e Estruturas de Dados  
Unidade 1: Tipos Abstratos de Dados e Listas Ligadas  
