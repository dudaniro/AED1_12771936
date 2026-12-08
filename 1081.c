/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Maria Eduarda Nogueira da Silva
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1081
Data        : 08/12/2026
Objetivo    : Imprimir a busca em profundidade (pathR) de um grafo
              dirigido, em ordem crescente dos vértices.
Dificuldade : Acertar a indentação por nível e a linha em branco após cada
              árvore, além de visitar todos os vértices.
Uso de IA   : Conferência e explicação profunda do código
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

int v, impressas;
char *adj, *vis;

void dfs(int u, int nivel) {
    int w, k;
    vis[u] = 1;
    for (w = 0; w < v; w++) {
        if (adj[u * v + w]) {
            for (k = 0; k < nivel * 2; k++) printf(" ");
            printf("%d-%d", u, w);
            impressas++;
            if (!vis[w]) {
                printf(" pathR(G,%d)\n", w);
                dfs(w, nivel + 1);
            } else {
                printf("\n");
            }
        }
    }
}

int main() {
    int t, caso, e, i;

    scanf("%d", &t);
    for (caso = 1; caso <= t; caso++) {
        scanf("%d %d", &v, &e);
        adj = (char *) calloc(v * v, sizeof(char));
        vis = (char *) calloc(v, sizeof(char));

        for (i = 0; i < e; i++) {
            int a, b;
            scanf("%d %d", &a, &b);
            adj[a * v + b] = 1;
        }

        printf("Caso %d:\n", caso);
        for (i = 0; i < v; i++) {
            if (!vis[i]) {
                impressas = 0;
                dfs(i, 1);
                if (impressas > 0) printf("\n");   /* linha em branco após cada árvore */
            }
        }
        free(adj);
        free(vis);
    }
    return 0;
}
