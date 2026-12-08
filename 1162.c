/*
 * Beecrowd 1162 - Troca de Vagões
 *
 * Autor: Maria Eduarda Nogueira da Silva
 * Docente: Arlindo F. da Conceição
 * Instituição: UNIFESP
 * Linguagem: C99
 *
 * Descrição: Calcula o menor número de trocas de vagões adjacentes para ordenar
 *            o trem, contando as trocas de um bubble sort (número de inversões).
 *
 * Estrutura de dados: vetor + bubble sort
 * Complexidade: O(L²) tempo, O(L) memória
 */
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
