/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Maria Eduarda Nogueira da Silva
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1080
Data        : 08/12/2026
Objetivo    : Ler 100 valores inteiros (em vetor alocado dinamicamente) e
              mostrar o maior valor e sua posição.
Dificuldade : Alocar e liberar o vetor com malloc/free e converter o
              índice 0 para posição começando em 1.
Uso de IA   : Conferência e explicação profunda do código
-------------------------------------------------------------------------- */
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
