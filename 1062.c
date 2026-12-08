/*
 * Beecrowd 1062 - Trilhos
 *
 * Autor: Maria Eduarda Nogueira da Silva
 * Docente: Arlindo F. da Conceição
 * Instituição: UNIFESP
 * Linguagem: C99
 *
 * Descrição: Simula a estação de trilhos com uma pilha para verificar se a
 *            permutação de saída dos vagões é possível.
 *
 * Estrutura de dados: pilha
 * Complexidade: O(n) tempo por permutação, O(n) memória
 */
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
