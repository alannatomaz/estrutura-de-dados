#include <stdio.h>
#include <stdlib.h>
#include "fila.h"

typedef struct no_t
{
    int valor;
    struct no_t *proximo;
} No;

struct fila_t
{
    No *inicio;
    No *fim;
};

Fila *fila_criar(void)
{
    Fila *fila = (Fila *)malloc(sizeof(Fila));
    if (fila == NULL)
    {
        return NULL;
    }
    fila->inicio = NULL;
    fila->fim = NULL;
    return fila;
}

bool fila_esta_vazia(Fila *fila)
{
    return fila->inicio == NULL;
}

void fila_enfileirar(Fila *fila, int valor)
{
    No *novo = (No *)malloc(sizeof(No));
    if (novo == NULL)
    {
        return;
    }
    novo->valor = valor;
    novo->proximo = NULL;

    if (fila_esta_vazia(fila))
    {
        fila->inicio = novo;
    }
    else
    {
        fila->fim->proximo = novo;
    }

    fila->fim = novo;
}

bool fila_desenfileirar(Fila *fila, int *valor)
{
    if (fila_esta_vazia(fila))
    {
        return false;
    }

    No *removido = fila->inicio;
    *valor = removido->valor;
    fila->inicio = removido->proximo;

    if (fila->inicio == NULL)
    {
        fila->fim = NULL;
    }

    free(removido);
    return true;
}

bool fila_inicio(Fila *fila, int *valor)
{
    if (fila_esta_vazia(fila))
    {
        return false;
    }

    *valor = fila->inicio->valor;
    return true;
}

void fila_exibir(Fila *fila)
{
    if (fila_esta_vazia(fila))
    {
        printf("Fila vazia.\n");
        return;
    }

    No *atual = fila->inicio;
    printf("[ inicio -> ");
    while (atual != NULL)
    {
        printf("%d ", atual->valor);
        atual = atual->proximo;
    }
    printf("<- fim ]\n");
}

void fila_destruir(Fila *fila)
{
    No *atual = fila->inicio;
    No *proximo;

    while (atual != NULL)
    {
        proximo = atual->proximo;
        free(atual);
        atual = proximo;
    }

    free(fila);
}