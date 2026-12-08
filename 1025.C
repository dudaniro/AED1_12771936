/*
 * Beecrowd 1025 - Onde está o Mármore?
 *
 * Autor: Maria Eduarda Nogueira da Silva
 * Docente: Arlindo F. da Conceição
 * Instituição: UNIFESP
 * Linguagem: C99
 *
 * Descrição: Ordena os mármores e, para cada consulta, usa busca binária
 *            (limite inferior) para achar a primeira ocorrência do valor.
 *
 * Estrutura de dados: vetor dinâmico ordenado + busca binária
 * Complexidade: O(n log n + q log n) tempo, O(n) memória
 */
#include <stdio.h>
#include <stdlib.h>

int crescente(const void *a, const void *b) {
    return *(const int *) a - *(const int *) b;
}

int main() {
    int n, q, caso = 0;

    while (scanf("%d %d", &n, &q) == 2 && (n || q)) {
        int i, *v = (int *) malloc(n * sizeof(int));

        for (i = 0; i < n; i++) scanf("%d", &v[i]);
        qsort(v, n, sizeof(int), crescente);

        printf("CASE# %d:\n", ++caso);
        while (q--) {
            int x, ini = 0, fim = n;               /* busca binária (limite inferior) */
            scanf("%d", &x);
            while (ini < fim) {
                int meio = (ini + fim) / 2;
                if (v[meio] < x) ini = meio + 1;
                else fim = meio;
            }
            if (ini < n && v[ini] == x) printf("%d found at %d\n", x, ini + 1);
            else printf("%d not found\n", x);
        }
        free(v);
    }
    return 0;
}
