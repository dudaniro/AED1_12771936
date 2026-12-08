/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Maria Eduarda Nogueira da Silva
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1195
Data        : 08/12/2026
Objetivo    : Inserir valores em uma árvore binária de busca e mostrar os
              percursos pré, in e pós-ordem.
Dificuldade : Controlar os espaços entre os números e o formato exato da
              saída de cada caso.
Uso de IA   : Conferência e explicação profunda do código
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

typedef struct No {
    int valor;
    struct No *esq, *dir;
} No;

No *insere(No *r, int v) {
    if (r == NULL) {
        r = (No *) malloc(sizeof(No));
        r->valor = v;
        r->esq = r->dir = NULL;
    } else if (v < r->valor) r->esq = insere(r->esq, v);
    else if (v > r->valor) r->dir = insere(r->dir, v);
    return r;
}

int primeiro;
void imprime(int v) {            /* controla o espaço entre os números */
    printf(primeiro ? "%d" : " %d", v);
    primeiro = 0;
}

void pre(No *r)  { if (r) { imprime(r->valor); pre(r->esq); pre(r->dir); } }
void in(No *r)   { if (r) { in(r->esq); imprime(r->valor); in(r->dir); } }
void pos(No *r)  { if (r) { pos(r->esq); pos(r->dir); imprime(r->valor); } }
void libera(No *r) { if (r) { libera(r->esq); libera(r->dir); free(r); } }

int main() {
    int c, k, n, i, v;

    scanf("%d", &c);
    for (k = 1; k <= c; k++) {
        No *raiz = NULL;
        scanf("%d", &n);
        for (i = 0; i < n; i++) {
            scanf("%d", &v);
            raiz = insere(raiz, v);
        }
        printf("Case %d:\n", k);
        printf("Pre.: ");  primeiro = 1; pre(raiz);  printf("\n");
        printf("In..: ");  primeiro = 1; in(raiz);   printf("\n");
        printf("Post.: "); primeiro = 1; pos(raiz);  printf("\n\n");
        libera(raiz);
    }
    return 0;
}
