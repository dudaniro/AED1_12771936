/*
 * Beecrowd 1383 - Sudoku (alocação dinâmica de matriz)
 *
 * Autor: Maria Eduarda Nogueira da Silva
 * Docente: Arlindo F. da Conceição
 * Instituição: UNIFESP
 * Linguagem: C99
 *
 * Descrição: Verifica se cada linha, coluna e bloco 3x3 da matriz contém os
 *            dígitos de 1 a 9, usando máscara de bits. A matriz é alocada
 *            dinamicamente (vetor de ponteiros) e liberada ao final.
 *
 * Estrutura de dados: matriz com alocação dinâmica
 * Complexidade: O(1) tempo e memória por instância (matriz de tamanho fixo)
 */
#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, k, i, j;

    scanf("%d", &n);
    for (k = 1; k <= n; k++) {
        int ok = 1;

        /* aloca a matriz 9x9: vetor de ponteiros + uma linha para cada ponteiro */
        int **m = (int **) malloc(9 * sizeof(int *));
        for (i = 0; i < 9; i++)
            m[i] = (int *) malloc(9 * sizeof(int));

        for (i = 0; i < 9; i++)
            for (j = 0; j < 9; j++)
                scanf("%d", &m[i][j]);

        for (i = 0; i < 9; i++) {
            int lin = 0, col = 0, blo = 0;
            for (j = 0; j < 9; j++) {
                lin |= 1 << m[i][j];
                col |= 1 << m[j][i];
                blo |= 1 << m[3 * (i / 3) + j / 3][3 * (i % 3) + j % 3];
            }
            if (lin != 0x3FE || col != 0x3FE || blo != 0x3FE)
                ok = 0;
        }
        printf("Instancia %d\n%s\n\n", k, ok ? "SIM" : "NAO");

        /* libera a matriz */
        for (i = 0; i < 9; i++)
            free(m[i]);
        free(m);
    }
    return 0;
}
