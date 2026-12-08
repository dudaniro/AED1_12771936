/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Maria Eduarda Nogueira da Silva
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1062
Data        : 08/12/2026
Objetivo    : Verificar se uma permutação de vagões pode ser obtida ao
              passar pela estação (pilha).
Dificuldade : Simular a pilha da estação corretamente e tratar o formato
              de entrada em blocos.
Uso de IA   : Conferência e explicação profunda do código
-------------------------------------------------------------------------- */
#include <stdio.h>

int main() {
    int n;

    while (scanf("%d", &n) == 1 && n != 0) {
        int alvo[1005];

        while (1) {
            int i, proximo = 1, topo = 0, ok = 1;
            int pilha[1005];

            scanf("%d", &alvo[0]);
            if (alvo[0] == 0) break;                 /* fim do bloco */
            for (i = 1; i < n; i++) scanf("%d", &alvo[i]);

            for (i = 0; i < n && ok; i++) {
                if (topo > 0 && pilha[topo - 1] == alvo[i]) {
                    topo--;                          /* o vagão desejado está no topo */
                } else if (alvo[i] >= proximo) {
                    /* empilha todos os vagões até o desejado, e ele sai direto */
                    while (proximo < alvo[i]) pilha[topo++] = proximo++;
                    proximo++;
                } else {
                    ok = 0;                          /* vagão preso abaixo de outro */
                }
            }
            printf("%s\n", ok ? "Yes" : "No");
        }
        printf("\n");
    }
    return 0;
}
