#include <stdio.h>
#include <stdlib.h>
#include "tabela_hash.h"

typedef struct no_t
{
    int valor;
    struct no_t *proximo;
} No;

struct hash_t
{
    No **tabela;
    int tamanho;
};

static int hash_funcao(int valor, int tamanho)
{
    int indice = valor % tamanho;
    if (indice < 0)
    {
        indice += tamanho;
    }
    return indice;
}

TabelaHash *hash_criar(int tamanho)
{
    TabelaHash *hash = (TabelaHash *)malloc(sizeof(TabelaHash));
    if (hash == NULL)
    {
        return NULL;
    }

    hash->tabela = (No **)malloc(sizeof(No *) * tamanho);
    if (hash->tabela == NULL)
    {
        free(hash);
        return NULL;
    }

    hash->tamanho = tamanho;

    for (int i = 0; i < tamanho; i++)
    {
        hash->tabela[i] = NULL;
    }

    return hash;
}

bool hash_esta_vazia(TabelaHash *hash)
{
    for (int i = 0; i < hash->tamanho; i++)
    {
        if (hash->tabela[i] != NULL)
        {
            return false;
        }
    }
    return true;
}

void hash_inserir(TabelaHash *hash, int valor)
{
    int indice = hash_funcao(valor, hash->tamanho);

    No *novo = (No *)malloc(sizeof(No));
    if (novo == NULL)
    {
        return;
    }

    novo->valor = valor;
    novo->proximo = hash->tabela[indice];
    hash->tabela[indice] = novo;
}

bool hash_buscar(TabelaHash *hash, int valor)
{
    int indice = hash_funcao(valor, hash->tamanho);
    No *atual = hash->tabela[indice];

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

bool hash_remover(TabelaHash *hash, int valor)
{
    int indice = hash_funcao(valor, hash->tamanho);
    No *atual = hash->tabela[indice];
    No *anterior = NULL;

    while (atual != NULL && atual->valor != valor)
    {
        anterior = atual;
        atual = atual->proximo;
    }

    if (atual == NULL)
    {
        return false;
    }

    if (anterior == NULL)
    {
        hash->tabela[indice] = atual->proximo;
    }
    else
    {
        anterior->proximo = atual->proximo;
    }

    free(atual);
    return true;
}

void hash_exibir(TabelaHash *hash)
{
    for (int i = 0; i < hash->tamanho; i++)
    {
        printf("[%d]: ", i);
        No *atual = hash->tabela[i];
        if (atual == NULL)
        {
            printf("vazio");
        }
        while (atual != NULL)
        {
            printf("%d -> ", atual->valor);
            atual = atual->proximo;
        }
        printf("\n");
    }
}

void hash_destruir(TabelaHash *hash)
{
    for (int i = 0; i < hash->tamanho; i++)
    {
        No *atual = hash->tabela[i];
        No *proximo;
        while (atual != NULL)
        {
            proximo = atual->proximo;
            free(atual);
            atual = proximo;
        }
    }
    free(hash->tabela);
    free(hash);
}