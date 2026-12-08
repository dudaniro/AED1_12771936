/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Maria Eduarda Nogueira da Silva
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1256
Data        : 08/12/2026
Objetivo    : Inserir chaves em uma tabela hash com encadeamento e mostrar
              o conteúdo de cada posição.
Dificuldade : Respeitar a ordem de inserção nas colisões e o formato da
              saída.
Uso de IA   : Conferência e explicação profunda do código 
-------------------------------------------------------------------------- */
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
