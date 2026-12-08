/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Maria Eduarda Nogueira da Silva
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1076
Data        : 08/12/2026
Objetivo    : Calcular o número de passos do lápis para desenhar o
              labirinto percorrendo o grafo a partir do vértice inicial.
Dificuldade : Perceber que a resposta é 2 * (vértices alcançados - 1) e
              que arestas repetidas devem ser contadas uma vez.
Uso de IA   : Conferência e explicação profunda do código
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

int v, visitados;
char *adj, *vis;

void dfs(int u) {
    int w;
    vis[u] = 1;
    visitados++;
    for (w = 0; w < v; w++)
        if (adj[u * v + w] && !vis[w])
            dfs(w);
}

int main() {
    int t, ini, e, i;

    scanf("%d", &t);
    while (t--) {
        scanf("%d", &ini);
        scanf("%d %d", &v, &e);
        adj = (char *) calloc(v * v, sizeof(char));   /* matriz também elimina arestas repetidas */
        vis = (char *) calloc(v, sizeof(char));

        for (i = 0; i < e; i++) {
            int a, b;
            scanf("%d %d", &a, &b);
            adj[a * v + b] = 1;
            adj[b * v + a] = 1;
        }
        visitados = 0;
        dfs(ini);
        printf("%d\n", 2 * (visitados - 1));

        free(adj);
        free(vis);
    }
    return 0;
}
