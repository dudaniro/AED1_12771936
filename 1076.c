/*
 * Beecrowd 1076 - Desenhando Labirintos
 *
 * Autor: Maria Eduarda Nogueira da Silva
 * Docente: Arlindo F. da Conceição
 * Instituição: UNIFESP
 * Linguagem: C99
 *
 * Descrição: Percorre o grafo por DFS a partir do vértice inicial; cada aresta da
 *            árvore DFS é percorrida 2 vezes (ida e volta).
 *            Resposta = 2 * (vértices alcançados - 1).
 *
 * Estrutura de dados: grafo (matriz de adjacência) + DFS
 * Complexidade: O(V²) tempo, O(V²) memória
 */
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
