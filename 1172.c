/*
 * Beecrowd 1172 - Substituição em Vetor I
 *
 * Autor: Maria Eduarda Nogueira da Silva
 * Docente: Arlindo F. da Conceição
 * Instituição: UNIFESP
 * Linguagem: C99
 *
 * Descrição: Lê 10 valores e substitui zeros e negativos por 1. Usa apenas
 *            ponteiros (aritmética de ponteiros), sem a notação v[i].
 *
 * Estrutura de dados: ponteiros e alocação dinâmica
 * Complexidade: O(n) tempo, O(n) memória
 */
#include <stdio.h>
#include <stdlib.h>

int main() {
    int i;
    int *x = (int *) malloc(10 * sizeof(int));
    int *p;

    for (p = x; p < x + 10; p++)
        scanf("%d", p);

    for (i = 0, p = x; i < 10; i++, p++) {
        if (*p <= 0) *p = 1;                 /* zero ou negativo vira 1 */
        printf("X[%d] = %d\n", i, *p);
    }

    free(x);
    return 0;
}
