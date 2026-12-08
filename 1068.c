/*
 * Beecrowd 1068 - Balanço de Parênteses I
 *
 * Autor: Maria Eduarda Nogueira da Silva
 * Docente: Arlindo F. da Conceição
 * Instituição: UNIFESP
 * Linguagem: C99
 *
 * Descrição: Verifica o balanceamento dos parênteses de cada expressão:
 *            empilha '(' e desempilha ao encontrar ')'.
 *
 * Estrutura de dados: pilha
 * Complexidade: O(L) tempo, O(L) memória (L = tamanho da expressão)
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char linha[10005];

    while (fgets(linha, sizeof(linha), stdin) != NULL) {
        int tam = strlen(linha), i, topo = 0, correto = 1;
        char *pilha = (char *) malloc((tam + 1) * sizeof(char));

        for (i = 0; linha[i] != '\0' && correto; i++) {
            if (linha[i] == '(') {
                pilha[topo++] = '(';                /* push */
            } else if (linha[i] == ')') {
                if (topo == 0) correto = 0;         /* fecha sem ter aberto */
                else topo--;                        /* pop */
            }
        }
        if (topo != 0) correto = 0;                 /* sobraram parênteses abertos */

        printf("%s\n", correto ? "correct" : "incorrect");
        free(pilha);
    }
    return 0;
}
