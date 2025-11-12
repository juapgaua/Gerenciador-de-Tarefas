#include "tasks.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Utilitário: cria um nó */
static Node* make_node(int id, const char* desc) {
    Node* n = (Node*)malloc(sizeof(Node));
    if (!n) {
        fprintf(stderr, "Erro de alocacao de memoria.\n");
        return NULL;
    }
    n->id = id;
    strncpy(n->desc, desc, DESC_MAX - 1);
    n->desc[DESC_MAX - 1] = '\0';
    n->next = NULL;
    return n;
}

/* Insere no final da lista */
Node* insert_end(Node* head, int id, const char* desc) {
    Node* novo = make_node(id, desc);
    if (!novo) return head;

    if (!head) {
        return novo;
    }

    Node* p = head;
    while (p->next) p = p->next;
    p->next = novo;
    return head;
}

/* Percorre e exibe a lista */
void print_list(const Node* head) {
    if (!head) {
        printf("Lista vazia.\n");
        return;
    }
    const Node* p = head;
    while (p) {
        printf("[ID: %d] %s\n", p->id, p->desc);
        p = p->next;
    }
}

/* Remove pelo identificador */
Node* remove_by_id(Node* head, int id, bool* removed) {
    if (removed) *removed = false;
    if (!head) return head;

    /* Caso o primeiro seja o alvo */
    if (head->id == id) {
        Node* tmp = head->next;
        free(head);
        if (removed) *removed = true;
        return tmp;
    }

    Node* prev = head;
    Node* cur  = head->next;

    while (cur) {
        if (cur->id == id) {
            prev->next = cur->next;
            free(cur);
            if (removed) *removed = true;
            return head;
        }
        prev = cur;
        cur  = cur->next;
    }
    return head;
}

/* Libera toda a lista */
void clear_list(Node** head) {
    if (!head || !*head) return;
    Node* p = *head;
    while (p) {
        Node* nx = p->next;
        free(p);
        p = nx;
    }
    *head = NULL;
}

/* Utilitários de entrada */
static void flush_stdin(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) { /* descarta */ }
}

static void read_line(char* buf, size_t sz) {
    if (!fgets(buf, (int)sz, stdin)) {
        buf[0] = '\0';
        return;
    }
    size_t n = strlen(buf);
    if (n > 0 && buf[n - 1] == '\n') buf[n - 1] = '\0';
}

/* Menu interativo para testes */
int run(void) {
    Node* head = NULL;
    int op;

    do {
        printf("\n--- Gerenciador de Tarefas (Lista Ligada Simples) ---\n");
        printf("1. Inserir tarefa no final\n");
        printf("2. Listar tarefas\n");
        printf("3. Remover tarefa por ID\n");
        printf("4. Sair\n");
        printf("Escolha: ");
        if (scanf("%d", &op) != 1) {
            printf("Entrada invalida.\n");
            flush_stdin();
            continue;
        }
        flush_stdin();

        if (op == 1) {
            int id;
            char desc[DESC_MAX];
            printf("ID da tarefa: ");
            if (scanf("%d", &id) != 1) {
                printf("ID invalido.\n");
                flush_stdin();
                continue;
            }
            flush_stdin();
            printf("Descricao: ");
            read_line(desc, sizeof(desc));
            head = insert_end(head, id, desc);
            printf("Tarefa inserida.\n");

        } else if (op == 2) {
            print_list(head);

        } else if (op == 3) {
            int id;
            printf("ID da tarefa a remover: ");
            if (scanf("%d", &id) != 1) {
                printf("ID invalido.\n");
                flush_stdin();
                continue;
            }
            flush_stdin();
            bool removed = false;
            head = remove_by_id(head, id, &removed);
            if (removed) printf("Tarefa removida.\n");
            else         printf("Tarefa com ID %d nao encontrada.\n", id);

        } else if (op == 4) {
            /* sair */
        } else {
            printf("Opcao invalida.\n");
        }

    } while (op != 4);

    clear_list(&head);
    return 0;
}
