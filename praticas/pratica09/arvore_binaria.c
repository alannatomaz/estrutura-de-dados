#include <stdio.h>
#include <stdlib.h>
#include "arvore_binaria.h"

typedef struct no_t
{
    struct no_t *esquerda;
    int valor;
    struct no_t *direita;
} No;

struct arvore_t
{
    No *raiz;
};

Arvore *arvore_criar(void)
{
    Arvore *arvore = (Arvore *)malloc(sizeof(Arvore));
    if (arvore == NULL)
    {
        return NULL;
    }
    arvore->raiz = NULL;
    return arvore;
}

bool arvore_esta_vazia(Arvore *arvore)
{
    return arvore->raiz == NULL;
}

static No *no_inserir(No *no, int valor)
{
    if (no == NULL)
    {
        No *novo = (No *)malloc(sizeof(No));
        if (novo == NULL)
        {
            return NULL;
        }
        novo->valor = valor;
        novo->esquerda = NULL;
        novo->direita = NULL;
        return novo;
    }

    if (valor < no->valor)
    {
        no->esquerda = no_inserir(no->esquerda, valor);
    }
    else if (valor > no->valor)
    {
        no->direita = no_inserir(no->direita, valor);
    }

    return no;
}

void arvore_inserir(Arvore *arvore, int valor)
{
    arvore->raiz = no_inserir(arvore->raiz, valor);
}

static void no_exibir_pre_ordem(No *no)
{
    if (no == NULL)
    {
        return;
    }
    printf("%d ", no->valor);
    no_exibir_pre_ordem(no->esquerda);
    no_exibir_pre_ordem(no->direita);
}

void arvore_exibir_pre_ordem(Arvore *arvore)
{
    printf("Pre-ordem: [ ");
    no_exibir_pre_ordem(arvore->raiz);
    printf("]\n");
}

static void no_exibir_em_ordem(No *no)
{
    if (no == NULL)
    {
        return;
    }
    no_exibir_em_ordem(no->esquerda);
    printf("%d ", no->valor);
    no_exibir_em_ordem(no->direita);
}

void arvore_exibir_em_ordem(Arvore *arvore)
{
    printf("Em-ordem:  [ ");
    no_exibir_em_ordem(arvore->raiz);
    printf("]\n");
}

static void no_exibir_pos_ordem(No *no)
{
    if (no == NULL)
    {
        return;
    }
    no_exibir_pos_ordem(no->esquerda);
    no_exibir_pos_ordem(no->direita);
    printf("%d ", no->valor);
}

void arvore_exibir_pos_ordem(Arvore *arvore)
{
    printf("Pos-ordem: [ ");
    no_exibir_pos_ordem(arvore->raiz);
    printf("]\n");
}

static void no_destruir(No *no)
{
    if (no == NULL)
    {
        return;
    }
    no_destruir(no->esquerda);
    no_destruir(no->direita);
    free(no);
}

void arvore_destruir(Arvore *arvore)
{
    no_destruir(arvore->raiz);
    free(arvore);
}