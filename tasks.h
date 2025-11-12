#ifndef TASKS_H
#define TASKS_H

#include <stdbool.h>

#define DESC_MAX 100

typedef struct Node {
    int id;
    char desc[DESC_MAX];
    struct Node* next;
} Node;

/* Operações básicas */
Node* insert_end(Node* head, int id, const char* desc);
void  print_list(const Node* head);
Node* remove_by_id(Node* head, int id, bool* removed);
void  clear_list(Node** head);

/* Execução interativa para testes - retorna código de saída */
int run(void);

#endif
