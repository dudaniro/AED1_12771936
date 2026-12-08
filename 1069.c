/*
 * Beecrowd 1069 - Diamantes e Areia
 *
 * Autor: Maria Eduarda Nogueira da Silva
 * Docente: Arlindo F. da Conceição
 * Instituição: UNIFESP
 * Linguagem: C99
 *
 * Descrição: Conta os diamantes formados por pares '<' '>' usando uma pilha;
 *            os pontos (areia) são ignorados.
 *
 * Estrutura de dados: pilha
 * Complexidade: O(L) tempo, O(L) memória (L = tamanho da linha)
 */
#include <stdio.h>
#include <string.h>

int main() {
    int n;
    char linha[1005];

    scanf("%d", &n);
    while (n--) {
        char pilha[1005];
        int topo = 0, diamantes = 0, i;

        scanf("%s", linha);
        for (i = 0; linha[i] != '\0'; i++) {
            if (linha[i] == '<') {
                pilha[topo++] = '<';
            } else if (linha[i] == '>' && topo > 0 && pilha[topo - 1] == '<') {
                topo--;
                diamantes++;
            }
        }
        printf("%d\n", diamantes);
    }
    return 0;
}
