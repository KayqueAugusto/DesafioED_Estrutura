#ifndef REQUISICAO_H
#define REQUISICAO_H

typedef struct Requisicao Requisicao;

/* Cria uma Requisicao (copia strings com truncamento seguro) */
Requisicao* cria_requisicao(const char *nome, int inscricao, const char *procedimento);

/* Getters */
const char* get_nome(const Requisicao *r);
int get_inscricao(const Requisicao *r);
const char* get_procedimento(const Requisicao *r);

/* Libera a Requisicao */
void libera(Requisicao *r);

#endif
