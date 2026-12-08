/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Maria Eduarda Nogueira da Silva
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1610
Data        : 08/12/2026
Objetivo    : Verificar se há deadlock (ciclo) em um grafo dirigido de
              dependências.
Dificuldade : Detectar ciclo em grafo dirigido (ordenação topológica) com
              muitos vértices e arestas.
Uso de IA   : Conferência e explicação profunda do código
-------------------------------------------------------------------------- */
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
