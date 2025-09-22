#include "estrutura.h"
#include <stdlib.h>

typedef struct No {
    Requisicao *req;
    struct No *prox;
} No;

struct Estrutura {
    No *ini;   /* cabeça (dequeue) */
    No *fim;   /* cauda (enqueue)  */
    int size;
};

Estrutura* create(void) {
    Estrutura *e = (Estrutura*)malloc(sizeof(Estrutura));
    if (e) {
        e->ini = e->fim = NULL;
        e->size = 0;
    }
    return e;
}

void inserir(Estrutura *e, Requisicao *r) {
    if (!e || !r) return;
    No *n = (No*)malloc(sizeof(No));
    if (!n) return;
    n->req = r;
    n->prox = NULL;

    if (e->fim) {
        e->fim->prox = n;
        e->fim = n;
    } else {
        e->ini = e->fim = n;
    }
    e->size++;
}

Requisicao* remover(Estrutura *e) {
    if (!e || !e->ini) return NULL;
    No *n = e->ini;
    Requisicao *r = n->req;
    e->ini = n->prox;
    if (!e->ini) e->fim = NULL;
    free(n);
    e->size--;
    return r;
}

int get_size(const Estrutura *e) {
    return e ? e->size : 0;
}

void libera_estrutura(Estrutura *e) {
    if (!e) return;
    No *at = e->ini;
    while (at) {
        No *prox = at->prox;
        if (at->req) libera(at->req);
        free(at);
        at = prox;
    }
    free(e);
}
