/*
 * Beecrowd 1080 - Maior e Posição
 *
 * Autor: Maria Eduarda Nogueira da Silva
 * Docente: Arlindo F. da Conceição
 * Instituição: UNIFESP
 * Linguagem: C99
 *
 * Descrição: Lê 100 inteiros e imprime o maior valor e a sua posição (1 a 100).
 *
 * Estrutura de dados: variáveis simples (leitura sequencial)
 * Complexidade: O(n) tempo, O(1) memória
 */
#include <stdio.h>

int main() {
    int i, x, maior = 0, pos = 0;

    for (i = 1; i <= 100; i++) {
        scanf("%d", &x);
        /* na primeira leitura, ou quando achar um valor maior, atualiza */
        if (i == 1 || x > maior) {
            maior = x;
            pos = i;
        }
    }
    printf("%d\n%d\n", maior, pos);
    return 0;
}
