/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Maria Eduarda Nogueira da Silva
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1077
Data        : 08/12/2026
Objetivo    : Converter expressões da notação infixa para a posfixa.
Dificuldade : Definir a precedência e a associatividade dos operadores e
              tratar os parênteses na pilha.
Uso de IA   : Conferência e explicação profunda do código
-------------------------------------------------------------------------- */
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
