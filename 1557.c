/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Maria Eduarda Nogueira da Silva
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1557
Data        : 08/12/2026
Objetivo    : Montar e mostrar a matriz quadrada em que cada elemento é
              uma potência de 2, alinhada à direita.
Dificuldade : Calcular a largura do maior valor para alinhar a saída e
              alocar a matriz dinamicamente.
Uso de IA   : Conferência e explicação profunda do código
-------------------------------------------------------------------------- */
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
