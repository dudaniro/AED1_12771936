/*
 * Beecrowd 1123 - Rota de Colisão
 *
 * Autor: Maria Eduarda Nogueira da Silva
 * Docente: Arlindo F. da Conceição
 * Instituição: UNIFESP
 * Linguagem: C99
 *
 * Descrição: Calcula o menor custo de pedágio da cidade K até a cidade C-1 com
 *            Dijkstra. Estradas entre cidades consecutivas da rota de serviço
 *            (0 a C-1) têm custo zero.
 *
 * Estrutura de dados: grafo (matriz de custos) + algoritmo de Dijkstra
 * Complexidade: O(N²) tempo, O(N²) memória
 */
#include <stdio.h>
#include <stdlib.h>

#define INF 1000000000

int main() {
    int n, m, c, k;

    while (scanf("%d %d %d %d", &n, &m, &c, &k) == 4 && (n || m || c || k)) {
        int i, j;
        int *g = (int *) malloc(n * n * sizeof(int));   /* matriz de custos */
        int *dist = (int *) malloc(n * sizeof(int));
        char *fechado = (char *) calloc(n, sizeof(char));

        for (i = 0; i < n * n; i++) g[i] = INF;

        for (i = 0; i < m; i++) {
            int u, v, p;
            scanf("%d %d %d", &u, &v, &p);
            /* estrada da rota de serviço: custo zero */
            if (u < c && v < c && abs(u - v) == 1) p = 0;
            g[u * n + v] = p;
            g[v * n + u] = p;
        }

        for (i = 0; i < n; i++) dist[i] = INF;
        dist[k] = 0;

        for (i = 0; i < n; i++) {
            int u = -1;
            for (j = 0; j < n; j++)                     /* vértice aberto de menor distância */
                if (!fechado[j] && dist[j] < INF && (u == -1 || dist[j] < dist[u]))
                    u = j;
            if (u == -1) break;
            fechado[u] = 1;
            for (j = 0; j < n; j++)
                if (g[u * n + j] < INF && dist[u] + g[u * n + j] < dist[j])
                    dist[j] = dist[u] + g[u * n + j];
        }
        printf("%d\n", dist[c - 1]);

        free(g); free(dist); free(fechado);
    }
    return 0;
}
