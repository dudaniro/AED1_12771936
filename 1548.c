/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Maria Eduarda Nogueira da Silva
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1548
Data        : 08/12/2026
Objetivo    : Contar quantos alunos ficam na mesma posição após reordenar
              a fila por nota (decrescente).
Dificuldade : Comparar a fila original com a ordenada e usar a função de
              comparação do qsort.
Uso de IA   : Conferência e explicação profunda do código
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

int decrescente(const void *a, const void *b) {
    return *(const int *) b - *(const int *) a;
}

int main() {
    int n;

    scanf("%d", &n);
    while (n--) {
        int m, i, iguais = 0, orig[1005], ord[1005];

        scanf("%d", &m);
        for (i = 0; i < m; i++) {
            scanf("%d", &orig[i]);
            ord[i] = orig[i];
        }
        qsort(ord, m, sizeof(int), decrescente);
        for (i = 0; i < m; i++)
            if (orig[i] == ord[i]) iguais++;
        printf("%d\n", iguais);
    }
    return 0;
}
