/*
 * Beecrowd 1191 - Recuperando a Árvore
 *
 * Autor: Maria Eduarda Nogueira da Silva
 * Docente: Arlindo F. da Conceição
 * Instituição: UNIFESP
 * Linguagem: C99
 *
 * Descrição: Dadas as travessias pré-ordem e in-ordem, reconstrói a árvore
 *            (recursivamente) e imprime a travessia pós-ordem.
 *
 * Estrutura de dados: árvore binária (recursão sobre as travessias)
 * Complexidade: O(n²) tempo no pior caso, O(n) memória (pilha de recursão)
 */
#include <stdio.h>
#include <string.h>

void posfixa(char *pre, char *in, int n) {
    int i = 0;
    if (n <= 0) return;
    while (in[i] != pre[0]) i++;
    posfixa(pre + 1, in, i);
    posfixa(pre + 1 + i, in + i + 1, n - i - 1);
    putchar(pre[0]);
}

int main() {
    char pre[100], in[100];

    while (scanf("%s %s", pre, in) == 2) {
        posfixa(pre, in, strlen(pre));
        printf("\n");
    }
    return 0;
}
