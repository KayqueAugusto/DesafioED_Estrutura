#ifndef ESTRUTURA_H
#define ESTRUTURA_H

#include "requisicao.h"

typedef struct Estrutura Estrutura;

/* Cria a estrutura (fila) vazia */
Estrutura* create(void);

/* Insere (enqueue) no fim da fila. O(1) */
void inserir(Estrutura *e, Requisicao *r);

/* Remove (dequeue) do início da fila e retorna a Requisicao. O(1)
   Retorna NULL se a fila estiver vazia. */
Requisicao* remover(Estrutura *e);

/* Quantidade de elementos na fila */
int get_size(const Estrutura *e);

/* Libera toda a estrutura. Também libera requisições remanescentes. */
void libera_estrutura(Estrutura *e);

#endif
