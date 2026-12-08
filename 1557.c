/*
 * Beecrowd 1557 - Matriz Quadrada III
 *
 * Autor: Maria Eduarda Nogueira da Silva
 * Docente: Arlindo F. da Conceição
 * Instituição: UNIFESP
 * Linguagem: C99
 *
 * Descrição: Gera a matriz NxN com M[i][j] = 2^(i+j), alinhada à direita pela
 *            largura do maior valor. A matriz é alocada dinamicamente.
 *
 * Estrutura de dados: matriz com alocação dinâmica
 * Complexidade: O(N²) tempo, O(N²) memória
 */
#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;

    while (scanf("%d", &n) == 1 && n != 0) {
        int i, j, largura = 0, maior;
        int **m = (int **) malloc(n * sizeof(int *));   /* matriz dinâmica */
        for (i = 0; i < n; i++)
            m[i] = (int *) malloc(n * sizeof(int));

        for (i = 0; i < n; i++)
            for (j = 0; j < n; j++)
                m[i][j] = 1 << (i + j);

        maior = m[n - 1][n - 1];                         /* maior valor da matriz */
        while (maior > 0) { largura++; maior /= 10; }    /* quantidade de dígitos */

        for (i = 0; i < n; i++) {
            for (j = 0; j < n; j++) {
                if (j > 0) printf(" ");
                printf("%*d", largura, m[i][j]);
            }
            printf("\n");
        }
        printf("\n");

        for (i = 0; i < n; i++) free(m[i]);
        free(m);
    }
    return 0;
}
