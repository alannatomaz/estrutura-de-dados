#ifndef TABELA_HASH_H
#define TABELA_HASH_H

#include <stdbool.h>

typedef struct hash_t TabelaHash;

TabelaHash *hash_criar(int tamanho);
void hash_inserir(TabelaHash *hash, int valor);
bool hash_buscar(TabelaHash *hash, int valor);
bool hash_remover(TabelaHash *hash, int valor);
bool hash_esta_vazia(TabelaHash *hash);
void hash_exibir(TabelaHash *hash);
void hash_destruir(TabelaHash *hash);

#endif