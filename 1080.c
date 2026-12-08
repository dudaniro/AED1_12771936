/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Maria Eduarda Nogueira da Silva
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1080
Data        : 08/12/2026
Objetivo    : Ler 100 valores inteiros e mostrar o maior valor e a posição
              em que ele apareceu.
Dificuldade : Lembrar que a posição começa em 1 e inicializar o maior
              valor corretamente.
Uso de IA   : Conferência e explicação profunda do código
-------------------------------------------------------------------------- */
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
