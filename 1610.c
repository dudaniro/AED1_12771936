/*
 * Beecrowd 1610 - Dudu Faz Serviço
 *
 * Autor: Maria Eduarda Nogueira da Silva
 * Docente: Arlindo F. da Conceição
 * Instituição: UNIFESP
 * Linguagem: C99
 *
 * Descrição: Detecta ciclo (deadlock) em um grafo dirigido com ordenação
 *            topológica (algoritmo de Kahn): se nem todos os vértices saírem
 *            da fila, há ciclo.
 *
 * Estrutura de dados: grafo (lista de adjacência) + fila
 * Complexidade: O(N + M) tempo, O(N + M) memória
 */
#include <stdio.h>
#include <stdlib.h>

int main() {
    int t;

    scanf("%d", &t);
    while (t--) {
        int n, m, i, ini = 0, fim = 0, proc;
        int *cabeca, *prox, *dest, *grau, *fila;

        scanf("%d %d", &n, &m);
        cabeca = (int *) malloc((n + 1) * sizeof(int));
        grau = (int *) calloc(n + 1, sizeof(int));
        fila = (int *) malloc((n + 1) * sizeof(int));
        prox = (int *) malloc(m * sizeof(int));
        dest = (int *) malloc(m * sizeof(int));
        for (i = 1; i <= n; i++) cabeca[i] = -1;

        for (i = 0; i < m; i++) {                 /* lista de adjacência */
            int a, b;
            scanf("%d %d", &a, &b);
            dest[i] = b;
            prox[i] = cabeca[a];
            cabeca[a] = i;
            grau[b]++;
        }

        for (i = 1; i <= n; i++)
            if (grau[i] == 0) fila[fim++] = i;

        proc = 0;
        while (ini < fim) {
            int u = fila[ini++], e;
            proc++;
            for (e = cabeca[u]; e != -1; e = prox[e])
                if (--grau[dest[e]] == 0) fila[fim++] = dest[e];
        }

        printf("%d\n", proc < n ? 1 : 0);        /* 1 = existe ciclo */

        free(cabeca); free(grau); free(fila); free(prox); free(dest);
    }
    return 0;
}
