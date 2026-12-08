/*
 * Beecrowd 1256 - Tabela Hash
 *
 * Autor: Maria Eduarda Nogueira da Silva
 * Docente: Arlindo F. da Conceição
 * Instituição: UNIFESP
 * Linguagem: C99
 *
 * Descrição: Insere chaves em uma tabela hash (chave % M) com tratamento de
 *            colisões por encadeamento e imprime o conteúdo de cada posição.
 *
 * Estrutura de dados: tabela hash com encadeamento
 * Complexidade: O(M + C) tempo, O(M * C) memória
 */
#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, caso;

    scanf("%d", &n);
    for (caso = 0; caso < n; caso++) {
        int m, c, i, j;
        int *tab, *qtd;

        scanf("%d %d", &m, &c);
        tab = (int *) malloc(m * c * sizeof(int));   /* até c chaves por posição */
        qtd = (int *) calloc(m, sizeof(int));

        for (i = 0; i < c; i++) {
            int chave;
            scanf("%d", &chave);
            tab[(chave % m) * c + qtd[chave % m]++] = chave;
        }

        if (caso > 0) printf("\n");                  /* linha em branco entre os casos */
        for (i = 0; i < m; i++) {
            printf("%d -> ", i);
            for (j = 0; j < qtd[i]; j++)
                printf("%d -> ", tab[i * c + j]);
            printf("\\\n");
        }

        free(tab);
        free(qtd);
    }
    return 0;
}
