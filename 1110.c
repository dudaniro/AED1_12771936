/*
 * Beecrowd 1110 - Jogando Cartas Fora
 *
 * Autor: Maria Eduarda Nogueira da Silva
 * Docente: Arlindo F. da Conceição
 * Instituição: UNIFESP
 * Linguagem: C99
 *
 * Descrição: Simula o descarte de cartas usando uma fila
 *            implementada com lista encadeada.
 *
 * Estrutura de dados: lista encadeada (fila)
 * Complexidade: O(n) tempo, O(n) memória
 */
#include <stdio.h>
#include <stdlib.h>

typedef struct No {
    int valor;
    struct No *prox;
} No;

typedef struct {
    No *inicio, *fim;
} Fila;

void enfileira(Fila *f, int v) {
    No *novo = (No *) malloc(sizeof(No));
    novo->valor = v;
    novo->prox = NULL;
    if (f->fim == NULL) f->inicio = f->fim = novo;
    else { f->fim->prox = novo; f->fim = novo; }
}

int desenfileira(Fila *f) {
    No *aux = f->inicio;
    int v = aux->valor;
    f->inicio = aux->prox;
    if (f->inicio == NULL) f->fim = NULL;
    free(aux);
    return v;
}

int main() {
    int n, i;

    while (scanf("%d", &n) == 1 && n != 0) {
        Fila f = {NULL, NULL};
        int primeiro = 1;

        for (i = 1; i <= n; i++) enfileira(&f, i);

        printf("Discarded cards:");
        /* enquanto houver mais de uma carta */
        while (f.inicio != f.fim) {
            int descartada = desenfileira(&f);          /* descarta a do topo */
            printf(primeiro ? " %d" : ", %d", descartada);
            primeiro = 0;
            enfileira(&f, desenfileira(&f));            /* a próxima vai para o fim */
        }
        printf("\nRemaining card: %d\n", desenfileira(&f));
    }
    return 0;
}
