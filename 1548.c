/*
 * Beecrowd 1548 - Fila do Recreio
 *
 * Autor: Maria Eduarda Nogueira da Silva
 * Docente: Arlindo F. da Conceição
 * Instituição: UNIFESP
 * Linguagem: C99
 *
 * Descrição: Ordena as notas em ordem decrescente e conta quantos alunos
 *            permanecem na mesma posição da fila original.
 *
 * Estrutura de dados: vetor + ordenação (qsort)
 * Complexidade: O(m log m) tempo, O(m) memória
 */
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
