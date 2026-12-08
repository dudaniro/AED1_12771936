/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Maria Eduarda Nogueira da Silva
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1172
Data        : 08/12/2026
Objetivo    : Ler 10 valores, substituir os não positivos por 1 e mostrar
              o vetor.
Dificuldade : Usar apenas ponteiros, sem a notação de índice.
Uso de IA   : Conferência e explicação profunda do código
-------------------------------------------------------------------------- */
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
