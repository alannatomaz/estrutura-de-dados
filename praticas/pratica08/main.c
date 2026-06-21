#include <stdio.h>
#include "fila.h"

int main(void)
{
    Fila *fila = fila_criar();
    int valor;

    printf("Enfileirando valores: 10, 25, 7, 42\n");
    fila_enfileirar(fila, 10);
    fila_enfileirar(fila, 25);
    fila_enfileirar(fila, 7);
    fila_enfileirar(fila, 42);
    fila_exibir(fila);

    if (fila_inicio(fila, &valor))
    {
        printf("\nValor no inicio: %d\n", valor);
    }

    printf("\nDesenfileirando...\n");
    if (fila_desenfileirar(fila, &valor))
    {
        printf("Valor desenfileirado: %d\n", valor);
    }
    fila_exibir(fila);

    printf("\nDesenfileirando mais uma vez...\n");
    if (fila_desenfileirar(fila, &valor))
    {
        printf("Valor desenfileirado: %d\n", valor);
    }
    fila_exibir(fila);

    printf("\nA fila esta vazia? %s\n", fila_esta_vazia(fila) ? "sim" : "nao");

    fila_destruir(fila);
    return 0;
}