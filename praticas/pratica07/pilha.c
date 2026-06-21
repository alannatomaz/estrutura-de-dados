#include <stdio.h>
#include <stdlib.h>
#include "pilha.h"

typedef struct no_t
{
    int valor;
    struct no_t *proximo;
} No;

struct pilha_t
{
    No *topo;
};

Pilha *pilha_criar(void)
{
    Pilha *pilha = (Pilha *)malloc(sizeof(Pilha));
    if (pilha == NULL)
    {
        return NULL;
    }
    pilha->topo = NULL;
    return pilha;
}

bool pilha_esta_vazia(Pilha *pilha)
{
    return pilha->topo == NULL;
}

void pilha_empilhar(Pilha *pilha, int valor)
{
    No *novo = (No *)malloc(sizeof(No));
    if (novo == NULL)
    {
        return;
    }
    novo->valor = valor;
    novo->proximo = pilha->topo;
    pilha->topo = novo;
}

bool pilha_desempilhar(Pilha *pilha, int *valor)
{
    if (pilha_esta_vazia(pilha))
    {
        return false;
    }

    No *removido = pilha->topo;
    *valor = removido->valor;
    pilha->topo = removido->proximo;
    free(removido);

    return true;
}

bool pilha_topo(Pilha *pilha, int *valor)
{
    if (pilha_esta_vazia(pilha))
    {
        return false;
    }

    *valor = pilha->topo->valor;
    return true;
}

void pilha_exibir(Pilha *pilha)
{
    if (pilha_esta_vazia(pilha))
    {
        printf("Pilha vazia.\n");
        return;
    }

    No *atual = pilha->topo;
    printf("[ topo -> ");
    while (atual != NULL)
    {
        printf("%d ", atual->valor);
        atual = atual->proximo;
    }
    printf("]\n");
}

void pilha_destruir(Pilha *pilha)
{
    No *atual = pilha->topo;
    No *proximo;

    while (atual != NULL)
    {
        proximo = atual->proximo;
        free(atual);
        atual = proximo;
    }

    free(pilha);
}