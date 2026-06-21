#include <stdio.h>
#include "lista_linear.h"

int main(void)
{
    Lista *lista = lista_criar();

    printf("Inserindo valores: 10, 25, 7, 42\n");
    lista_inserir(lista, 10);
    lista_inserir(lista, 25);
    lista_inserir(lista, 7);
    lista_inserir(lista, 42);
    lista_exibir(lista);

    printf("\nBuscando o valor 25: %s\n", lista_buscar(lista, 25) ? "encontrado" : "nao encontrado");
    printf("Buscando o valor 99: %s\n", lista_buscar(lista, 99) ? "encontrado" : "nao encontrado");

    printf("\nRemovendo o valor 25 (esta no meio)...\n");
    lista_remover(lista, 25);
    lista_exibir(lista);

    printf("\nRemovendo o valor 10 (e o primeiro)...\n");
    lista_remover(lista, 10);
    lista_exibir(lista);

    printf("\nRemovendo o valor 42 (e o ultimo)...\n");
    lista_remover(lista, 42);
    lista_exibir(lista);

    printf("\nA lista esta vazia? %s\n", lista_esta_vazia(lista) ? "sim" : "nao");

    lista_destruir(lista);
    return 0;
}