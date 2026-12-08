/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Maria Eduarda Nogueira da Silva
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1069
Data        : 08/12/2026
Objetivo    : Contar quantos diamantes ('<' seguido de '>') existem em
              cada linha, ignorando a areia.
Dificuldade : Usar a pilha para casar '<' e '>' mesmo com símbolos
              intercalados.
Uso de IA   : Conferência e explicação profunda do código
-------------------------------------------------------------------------- */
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
