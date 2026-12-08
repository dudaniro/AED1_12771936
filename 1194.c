/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Maria Eduarda Nogueira da Silva
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1194
Data        : 08/12/2026
Objetivo    : Reconstruir uma árvore a partir das travessias pré-ordem e
              in-ordem e mostrar a pós-ordem.
Dificuldade : Usar a raiz da pré-ordem para dividir a in-ordem em
              subárvores esquerda e direita (recursão).
Uso de IA   : Conferência e explicação profunda do código
-------------------------------------------------------------------------- */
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
