/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Maria Eduarda Nogueira da Silva
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1025
Data        : 08/12/2026
Objetivo    : Ler N mármores e Q consultas e informar a posição (após
              ordenar) da primeira ocorrência de cada valor, ou que não
              foi encontrado.
Dificuldade : Aplicar busca binária retornando a primeira ocorrência
              (limite inferior) com valores repetidos.
Uso de IA   : Conferência e explicação profunda do código
-------------------------------------------------------------------------- */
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
