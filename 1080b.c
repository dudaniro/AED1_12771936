/*
 * Beecrowd 1080 - Maior e Posição (alocação dinâmica de vetor)
 *
 * Autor: Maria Eduarda Nogueira da Silva
 * Docente: Arlindo F. da Conceição
 * Instituição: UNIFESP
 * Linguagem: C99
 *
 * Descrição: Lê 100 inteiros em um vetor alocado com malloc e imprime o maior
 *            valor e a sua posição (1 a 100). Libera a memória ao final.
 *
 * Estrutura de dados: vetor com alocação dinâmica
 * Complexidade: O(n) tempo, O(n) memória
 */
#include <stdio.h>
#include <stdlib.h>

int main() {
    int n = 100, i, maior, pos;
    int *v = (int *) malloc(n * sizeof(int));   /* vetor alocado dinamicamente */

    if (v == NULL) return 1;

    for (i = 0; i < n; i++)
        scanf("%d", &v[i]);

    maior = v[0];
    pos = 1;
    for (i = 1; i < n; i++) {
        if (v[i] > maior) {
            maior = v[i];
            pos = i + 1;            /* posição começa em 1 */
        }
    }
    printf("%d\n%d\n", maior, pos);

    free(v);                         /* libera a memória */
    return 0;
}

    return 0;
}
