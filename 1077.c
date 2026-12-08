/*
 * Beecrowd 1077 - Infixa para Posfixa
 *
 * Autor: Maria Eduarda Nogueira da Silva
 * Docente: Arlindo F. da Conceição
 * Instituição: UNIFESP
 * Linguagem: C99
 *
 * Descrição: Converte expressões infixas em posfixas (shunting-yard) com pilha de
 *            operadores. Precedência: ^ > * e / > + e -; '^' associa à direita.
 *
 * Estrutura de dados: pilha
 * Complexidade: O(L) tempo, O(L) memória (L = tamanho da expressão)
 */
#include <stdio.h>
#include <string.h>

int prec(char c) {
    if (c == '^') return 3;
    if (c == '*' || c == '/') return 2;
    if (c == '+' || c == '-') return 1;
    return 0;                                   /* '(' */
}

int main() {
    int n;

    scanf("%d", &n);
    while (n--) {
        char expr[1005], pilha[1005], saida[1005];
        int topo = 0, k = 0, i;

        scanf("%s", expr);
        for (i = 0; expr[i] != '\0'; i++) {
            char c = expr[i];
            if (c == '(') {
                pilha[topo++] = c;
            } else if (c == ')') {
                while (topo > 0 && pilha[topo - 1] != '(') saida[k++] = pilha[--topo];
                if (topo > 0) topo--;           /* descarta o '(' */
            } else if (prec(c) > 0) {           /* operador */
                /* '^' é associativo à direita, os demais à esquerda */
                while (topo > 0 && pilha[topo - 1] != '(' &&
                       (prec(pilha[topo - 1]) > prec(c) ||
                        (prec(pilha[topo - 1]) == prec(c) && c != '^')))
                    saida[k++] = pilha[--topo];
                pilha[topo++] = c;
            } else {
                saida[k++] = c;                 /* operando vai direto para a saída */
            }
        }
        while (topo > 0) saida[k++] = pilha[--topo];
        saida[k] = '\0';
        printf("%s\n", saida);
    }
    return 0;
}
