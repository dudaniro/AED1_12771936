/*
 * Beecrowd 1466 - Percurso em Nível em Árvore
 *
 * Autor: Maria Eduarda Nogueira da Silva
 * Docente: Arlindo F. da Conceição
 * Instituição: UNIFESP
 * Linguagem: C99
 *
 * Descrição: Monta uma árvore binária de busca e imprime seus nós por nível
 *            (busca em largura usando uma fila).
 *
 * Estrutura de dados: árvore binária de busca + fila
 * Complexidade: O(n log n) tempo médio (O(n²) no pior caso), O(n) memória
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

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

void libera(No *r) { if (r) { libera(r->esq); libera(r->dir); free(r); } }

int main() {
    static char linha[1 << 16];
    int c, k;

    fgets(linha, sizeof(linha), stdin);
    c = atoi(linha);

    for (k = 1; k <= c; k++) {
        No *raiz = NULL, **fila;
        char *p;
        int ini = 0, fim = 0, primeiro = 1, tam;

        if (fgets(linha, sizeof(linha), stdin) == NULL) break;
        tam = strlen(linha) + 2;

        /* le todos os números da linha */
        p = linha;
        while (1) {
            char *e;
            long v = strtol(p, &e, 10);
            if (e == p) break;
            raiz = insere(raiz, (int) v);
            p = e;
        }

        fila = (No **) malloc(tam * sizeof(No *));
        printf("Case %d:\n", k);
        if (raiz) fila[fim++] = raiz;
        while (ini < fim) {
            No *x = fila[ini++];
            printf(primeiro ? "%d" : " %d", x->valor);
            primeiro = 0;
            if (x->esq) fila[fim++] = x->esq;
            if (x->dir) fila[fim++] = x->dir;
        }
        printf("\n\n");

        free(fila);
        libera(raiz);
    }
    return 0;
}
