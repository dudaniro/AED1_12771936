/*
 * Beecrowd 1201 - Árvore Binária de Busca (com remoção)
 *
 * Autor: Maria Eduarda Nogueira da Silva
 * Docente: Arlindo F. da Conceição
 * Instituição: UNIFESP
 * Linguagem: C99
 *
 * Descrição: Trata os comandos I (insere), R (remove), P (pesquisa), INFIXA,
 *            PREFIXA e POSFIXA. Na remoção de nó com dois filhos, usa o sucessor
 *            (menor valor da subárvore direita).
 *
 * Estrutura de dados: árvore binária de busca
 * Complexidade: O(h) por operação (O(n) no pior caso), O(n) memória
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct No {
    char v[24];
    struct No *esq, *dir;
} No;

int compara(const char *a, const char *b) {
    char *ea, *eb;
    long x = strtol(a, &ea, 10), y = strtol(b, &eb, 10);
    if (*ea == '\0' && *eb == '\0' && ea != a && eb != b)
        return x < y ? -1 : (x > y ? 1 : 0);
    return strcmp(a, b);
}

No *insere(No *r, const char *v) {
    int c;
    if (r == NULL) {
        r = (No *) malloc(sizeof(No));
        strcpy(r->v, v);
        r->esq = r->dir = NULL;
        return r;
    }
    c = compara(v, r->v);
    if (c < 0) r->esq = insere(r->esq, v);
    else if (c > 0) r->dir = insere(r->dir, v);
    return r;
}

No *remover(No *r, const char *v) {
    int c;
    if (r == NULL) return NULL;
    c = compara(v, r->v);
    if (c < 0) r->esq = remover(r->esq, v);
    else if (c > 0) r->dir = remover(r->dir, v);
    else {
        if (r->esq == NULL) {                 /* 0 ou 1 filho (direito) */
            No *t = r->dir; free(r); return t;
        }
        if (r->dir == NULL) {                 /* 1 filho (esquerdo) */
            No *t = r->esq; free(r); return t;
        }
        {                                     /* 2 filhos: usa o sucessor */
            No *s = r->dir;
            while (s->esq != NULL) s = s->esq;
            strcpy(r->v, s->v);
            r->dir = remover(r->dir, s->v);
        }
    }
    return r;
}

int existe(No *r, const char *v) {
    int c;
    while (r != NULL) {
        c = compara(v, r->v);
        if (c == 0) return 1;
        r = (c < 0) ? r->esq : r->dir;
    }
    return 0;
}

int primeiro;
void imprime(const char *v) {
    printf(primeiro ? "%s" : " %s", v);
    primeiro = 0;
}

void pre(No *r) { if (r) { imprime(r->v); pre(r->esq); pre(r->dir); } }
void in(No *r)  { if (r) { in(r->esq); imprime(r->v); in(r->dir); } }
void pos(No *r) { if (r) { pos(r->esq); pos(r->dir); imprime(r->v); } }

int main() {
    char cmd[32], x[32];
    No *raiz = NULL;

    while (scanf("%s", cmd) == 1) {
        if (strcmp(cmd, "I") == 0) {
            scanf("%s", x);
            raiz = insere(raiz, x);
        } else if (strcmp(cmd, "R") == 0) {
            scanf("%s", x);
            raiz = remover(raiz, x);
        } else if (strcmp(cmd, "P") == 0) {
            scanf("%s", x);
            printf("%s %s\n", x, existe(raiz, x) ? "existe" : "nao existe");
        } else if (strcmp(cmd, "INFIXA") == 0) {
            primeiro = 1; in(raiz); printf("\n");
        } else if (strcmp(cmd, "PREFIXA") == 0) {
            primeiro = 1; pre(raiz); printf("\n");
        } else if (strcmp(cmd, "POSFIXA") == 0 || strcmp(cmd, "POSTFIXA") == 0) {
            primeiro = 1; pos(raiz); printf("\n");
        }
    }
    return 0;
}
