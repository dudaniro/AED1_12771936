/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Maria Eduarda Nogueira da Silva
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1082
Data        : 08/12/2026
Objetivo    : Encontrar e listar os componentes conexos de um grafo cujos
              vértices são letras.
Dificuldade : Mapear letras para índices e imprimir cada componente em
              ordem alfabética.
Uso de IA   : Conferência e explicação profunda do código
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

int v, *comp;
char *adj;

void dfs(int u, int id) {
    int w;
    comp[u] = id;
    for (w = 0; w < v; w++)
        if (adj[u * v + w] && comp[w] == 0)
            dfs(w, id);
}

int main() {
    int t, caso, e, i, j, n;
    char a, b;

    scanf("%d", &t);
    for (caso = 1; caso <= t; caso++) {
        scanf("%d %d", &v, &e);
        adj = (char *) calloc(v * v, sizeof(char));
        comp = (int *) calloc(v, sizeof(int));

        for (i = 0; i < e; i++) {
            scanf(" %c %c", &a, &b);
            adj[(a - 'a') * v + (b - 'a')] = 1;
            adj[(b - 'a') * v + (a - 'a')] = 1;
        }

        n = 0;
        printf("Case #%d:\n", caso);
        for (i = 0; i < v; i++) {
            if (comp[i] == 0) {
                dfs(i, ++n);
                for (j = 0; j < v; j++)          /* imprime em ordem alfabética */
                    if (comp[j] == n) printf("%c,", 'a' + j);
                printf("\n");
            }
        }
        printf("%d connected components\n\n", n);

        free(adj);
        free(comp);
    }
    return 0;
}
