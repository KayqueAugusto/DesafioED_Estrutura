#include "requisicao.h"
#include <string.h>
#include <stdlib.h>

struct Requisicao {
    char nome[41];
    int inscricao;
    char procedimento[11];
};

static void copia_segura(char *dst, const char *src, size_t cap) {
    if (!dst || cap == 0) return;
    if (!src) { dst[0] = '\0'; return; }
    strncpy(dst, src, cap - 1);
    dst[cap - 1] = '\0';
}

Requisicao* cria_requisicao(const char *nome, int inscricao, const char *procedimento) {
    Requisicao *r = (Requisicao*)malloc(sizeof(Requisicao));
    if (!r) return NULL;
    copia_segura(r->nome, nome, sizeof(r->nome));
    r->inscricao = inscricao;
    copia_segura(r->procedimento, procedimento, sizeof(r->procedimento));
    return r;
}

const char* get_nome(const Requisicao *r) {
    return r ? r->nome : "";
}

int get_inscricao(const Requisicao *r) {
    return r ? r->inscricao : 0;
}

const char* get_procedimento(const Requisicao *r) {
    return r ? r->procedimento : "";
}

void libera(Requisicao *r) {
    free(r);
}
