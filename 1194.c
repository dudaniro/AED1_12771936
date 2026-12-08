/*
 * Beecrowd 1194 - Prefixa e Posfixa
 *
 * Autor: Maria Eduarda Nogueira da Silva
 * Docente: Arlindo F. da Conceição
 * Instituição: UNIFESP
 * Linguagem: C99
 *
 * Descrição: Dadas as travessias pré-ordem e in-ordem, reconstrói a árvore
 *            (recursivamente) e imprime a travessia pós-ordem.
 *
 * Estrutura de dados: árvore binária (recursão sobre as travessias)
 * Complexidade: O(n²) tempo no pior caso, O(n) memória (pilha de recursão)
 */
#include <stdio.h>

void posfixa(char *pre, char *in, int n) {
    int i = 0;
    if (n <= 0) return;
    while (in[i] != pre[0]) i++;                 /* posição da raiz na in-ordem */
    posfixa(pre + 1, in, i);                     /* subárvore esquerda */
    posfixa(pre + 1 + i, in + i + 1, n - i - 1); /* subárvore direita */
    putchar(pre[0]);                             /* raiz por último */
}

int main() {
    int c, n;
    char pre[100], in[100];

    scanf("%d", &c);
    while (c--) {
        scanf("%d %s %s", &n, pre, in);
        posfixa(pre, in, n);
        printf("\n");
    }
    return 0;
}
