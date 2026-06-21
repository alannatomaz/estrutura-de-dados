#include <stdio.h>
#include "tabela_hash.h"

int main(void)
{
    TabelaHash *hash = hash_criar(5);

    printf("Inserindo valores: 10, 25, 7, 42, 15, 30\n\n");
    hash_inserir(hash, 10);
    hash_inserir(hash, 25);
    hash_inserir(hash, 7);
    hash_inserir(hash, 42);
    hash_inserir(hash, 15);
    hash_inserir(hash, 30);

    hash_exibir(hash);

    printf("\nBuscando o valor 25: %s\n", hash_buscar(hash, 25) ? "encontrado" : "nao encontrado");
    printf("Buscando o valor 99: %s\n", hash_buscar(hash, 99) ? "encontrado" : "nao encontrado");

    printf("\nRemovendo o valor 25...\n");
    hash_remover(hash, 25);
    hash_exibir(hash);

    printf("\nA tabela esta vazia? %s\n", hash_esta_vazia(hash) ? "sim" : "nao");

    hash_destruir(hash);
    return 0;
}