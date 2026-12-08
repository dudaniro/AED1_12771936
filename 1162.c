/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Maria Eduarda Nogueira da Silva
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1162
Data        : 08/12/2026
Objetivo    : Calcular o número mínimo de trocas de vagões adjacentes para
              ordenar o trem.
Dificuldade : Perceber que o resultado é o número de trocas de um bubble
              sort (inversões).
Uso de IA   : Conferência e explicação profunda do código
-------------------------------------------------------------------------- */
#include <stdio.h>

int main() {
    int n;

    scanf("%d", &n);
    while (n--) {
        int l, i, j, trocas = 0, v[100];

        scanf("%d", &l);
        for (i = 0; i < l; i++) scanf("%d", &v[i]);

        for (i = 0; i < l - 1; i++)
            for (j = 0; j < l - 1 - i; j++)
                if (v[j] > v[j + 1]) {
                    int aux = v[j];
                    v[j] = v[j + 1];
                    v[j + 1] = aux;
                    trocas++;
                }
        printf("Optimal train swapping takes %d swaps.\n", trocas);
    }
    return 0;
}
