#include <stdio.h>
#include "pilha.h"

int main(void)
{
    Pilha *pilha = pilha_criar();
    int valor;

    printf("Empilhando valores: 10, 25, 7, 42\n");
    pilha_empilhar(pilha, 10);
    pilha_empilhar(pilha, 25);
    pilha_empilhar(pilha, 7);
    pilha_empilhar(pilha, 42);
    pilha_exibir(pilha);

    if (pilha_topo(pilha, &valor))
    {
        printf("\nValor no topo: %d\n", valor);
    }

    printf("\nDesempilhando...\n");
    if (pilha_desempilhar(pilha, &valor))
    {
        printf("Valor desempilhado: %d\n", valor);
    }
    pilha_exibir(pilha);

    printf("\nDesempilhando mais uma vez...\n");
    if (pilha_desempilhar(pilha, &valor))
    {
        printf("Valor desempilhado: %d\n", valor);
    }
    pilha_exibir(pilha);

    printf("\nA pilha esta vazia? %s\n", pilha_esta_vazia(pilha) ? "sim" : "nao");

    pilha_destruir(pilha);
    return 0;
}