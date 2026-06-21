#include <stdio.h>
#include <stdlib.h>
#include "lista_linear.h"

typedef struct no_t
{
    struct no_t *anterior;
    int valor;
    struct no_t *proximo;
} No;

struct lista_t
{
    No *primeiro;
    No *ultimo;
};

Lista *lista_criar(void)
{
    Lista *lista = (Lista *)malloc(sizeof(Lista));
    if (lista == NULL)
    {
        return NULL;
    }
    lista->primeiro = NULL;
    lista->ultimo = NULL;
    return lista;
}

bool lista_esta_vazia(Lista *lista)
{
    return lista->primeiro == NULL;
}

void lista_inserir(Lista *lista, int valor)
{
    No *novo = (No *)malloc(sizeof(No));
    if (novo == NULL)
    {
        return;
    }
    novo->valor = valor;
    novo->proximo = NULL;
    novo->anterior = lista->ultimo;

    if (lista_esta_vazia(lista))
    {
        lista->primeiro = novo;
    }
    else
    {
        lista->ultimo->proximo = novo;
    }

    lista->ultimo = novo;
}

bool lista_buscar(Lista *lista, int valor)
{
    No *atual = lista->primeiro;

    while (atual != NULL)
    {
        if (atual->valor == valor)
        {
            return true;
        }
        atual = atual->proximo;
    }

    return false;
}

bool lista_remover(Lista *lista, int valor)
{
    No *atual = lista->primeiro;

    while (atual != NULL && atual->valor != valor)
    {
        atual = atual->proximo;
    }

    if (atual == NULL)
    {
        return false;
    }

    if (atual->anterior != NULL)
    {
        atual->anterior->proximo = atual->proximo;
    }
    else
    {
        lista->primeiro = atual->proximo;
    }

    if (atual->proximo != NULL)
    {
        atual->proximo->anterior = atual->anterior;
    }
    else
    {
        lista->ultimo = atual->anterior;
    }

    free(atual);
    return true;
}

void lista_exibir(Lista *lista)
{
    if (lista_esta_vazia(lista))
    {
        printf("Lista vazia.\n");
        return;
    }

    No *atual = lista->primeiro;
    printf("[ ");
    while (atual != NULL)
    {
        printf("%d ", atual->valor);
        atual = atual->proximo;
    }
    printf("]\n");
}

void lista_destruir(Lista *lista)
{
    No *atual = lista->primeiro;
    No *proximo;

    while (atual != NULL)
    {
        proximo = atual->proximo;
        free(atual);
        atual = proximo;
    }

    free(lista);
}