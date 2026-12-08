/*
 * Beecrowd 1383 - Sudoku
 *
 * Autor: Maria Eduarda Nogueira da Silva
 * Docente: Arlindo F. da Conceição
 * Instituição: UNIFESP
 * Linguagem: C99
 *
 * Descrição: Verifica se cada linha, coluna e bloco 3x3 da matriz contém os
 *            dígitos de 1 a 9, usando máscara de bits.
 *
 * Estrutura de dados: matriz 9x9
 * Complexidade: O(1) tempo e memória por instância (matriz de tamanho fixo)
 */
#include <stdio.h>

int main() {
    int n, k, i, j;
    int m[9][9];

    scanf("%d", &n);
    for (k = 1; k <= n; k++) {
        int ok = 1;
        for (i = 0; i < 9; i++)
            for (j = 0; j < 9; j++)
                scanf("%d", &m[i][j]);

        for (i = 0; i < 9; i++) {
            int lin = 0, col = 0, blo = 0;
            for (j = 0; j < 9; j++) {
                lin |= 1 << m[i][j];                                /* linha i */
                col |= 1 << m[j][i];                                /* coluna i */
                blo |= 1 << m[3 * (i / 3) + j / 3][3 * (i % 3) + j % 3]; /* bloco i */
            }
            /* 0x3FE = bits de 1 a 9 ligados */
            if (lin != 0x3FE || col != 0x3FE || blo != 0x3FE)
                ok = 0;
        }
        printf("Instancia %d\n%s\n\n", k, ok ? "SIM" : "NAO");
    }
    return 0;
}
