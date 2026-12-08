/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Maria Eduarda Nogueira da Silva
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1068
Data        : 08/12/2026
Objetivo    : Verificar se os parênteses de cada expressão estão
              balanceados.
Dificuldade : Tratar casos como ')' sem ter aberto e '(' que sobram no
              final; ler várias linhas até o fim do arquivo.
Uso de IA   : Conferência e explicação do código
-------------------------------------------------------------------------- */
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
