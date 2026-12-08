/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Maria Eduarda Nogueira da Silva
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1110
Data        : 08/12/2026
Objetivo    : Simular o descarte de cartas de um baralho e mostrar as
              cartas descartadas e a que restou.
Dificuldade : Implementar a fila com lista encadeada e acertar a
              formatação da saída (caso n = 1).
Uso de IA   : Conferência e explicação profunda do código
-------------------------------------------------------------------------- */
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
