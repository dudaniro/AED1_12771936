/*
 * Beecrowd 1081 - Busca em Profundidade
 *
 * Autor: Maria Eduarda Nogueira da Silva
 * Docente: Arlindo F. da Conceição
 * Instituição: UNIFESP
 * Linguagem: C99
 *
 * Descrição: Executa a DFS (pathR) em um dígrafo, visitando vizinhos em ordem
 *            crescente, a partir de cada vértice ainda não visitado. A saída é
 *            indentada em 2 espaços por nível, com linha em branco após cada árvore.
 *
 * Estrutura de dados: grafo (matriz de adjacência) + DFS recursiva
 * Complexidade: O(V²) tempo, O(V²) memória
 */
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
